/* LifeLink page interactions */
document.addEventListener("DOMContentLoaded", () => {
  const toggle = document.getElementById("navToggle");
  const nav = document.getElementById("primaryNav");
  if (toggle && nav) toggle.addEventListener("click", () => {
    const open = nav.classList.toggle("is-open");
    toggle.setAttribute("aria-expanded", String(open));
  });

  const search = document.getElementById("bankSearch");
  const cards = [...document.querySelectorAll(".bank-card")];
  let activeFilter = "all";
  const applyFilters = () => {
    const term = (search?.value || "").trim().toLowerCase();
    cards.forEach(card => {
      const matchesText = card.textContent.toLowerCase().includes(term) || (card.dataset.tags || "").includes(term);
      const tags = (card.dataset.tags || "").split(/\s+/);
      const matchesFilter = activeFilter === "all" || tags.includes(activeFilter);
      card.hidden = !(matchesText && matchesFilter);
    });
  };
  search?.addEventListener("input", applyFilters);
  document.querySelectorAll("[data-filter]").forEach(button => button.addEventListener("click", () => {
    activeFilter = button.dataset.filter || "all";
    document.querySelectorAll("[data-filter]").forEach(item => item.classList.toggle("is-active", item === button));
    applyFilters();
  }));

  const bloodNotes = {
    "O-":["Type O- (O Negative)","O-negative red cells are used in some urgent situations when a patient's blood type is not yet known. Clinical teams decide what is appropriate."],
    "O+":["Type O+ (O Positive)","O-positive is a common blood type. Blood banks manage donations according to clinical need and compatibility."],
    "A-":["Type A- (A Negative)","A-negative red cells may be suitable for selected patients. A licensed blood bank confirms compatibility."],
    "A+":["Type A+ (A Positive)","A-positive is one of the common blood types. Donation and transfusion decisions are made by medical professionals."],
    "B-":["Type B- (B Negative)","B-negative is less common. Blood banks coordinate its use based on tested compatibility and clinical need."],
    "B+":["Type B+ (B Positive)","B-positive donations support patients with compatible blood types. Clinical teams determine matching."],
    "AB-":["Type AB- (AB Negative)","AB-negative is relatively uncommon. Blood banks manage its use with compatibility testing."],
    "AB+":["Type AB+ (AB Positive)","AB-positive recipients may receive red cells from several blood groups, but clinical compatibility testing is still essential."]
  };
  document.querySelectorAll("[data-blood-type]").forEach(button => button.addEventListener("click", () => {
    const type = button.dataset.bloodType;
    const note = bloodNotes[type];
    if (!note) return;
    document.querySelectorAll("[data-blood-type]").forEach(item => item.classList.toggle("is-active", item === button));
    const output = document.getElementById("bloodTypeOutput");
    if (output) output.innerHTML = "<strong class=\"blood-guide__selected\"></strong><p></p>", output.querySelector("strong").textContent = note[0], output.querySelector("p").textContent = note[1];
  }));

  document.querySelectorAll("[data-toggle-password]").forEach(button => button.addEventListener("click", () => {
    const input = document.getElementById(button.dataset.togglePassword);
    if (!input) return;
    const show = input.type === "password";
    input.type = show ? "text" : "password";
    button.textContent = show ? "Hide" : "Show";
  }));
});
