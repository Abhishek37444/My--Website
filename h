<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <title>LifeLink — Blood Donation Information &amp; Community Volunteer Platform</title>
  <meta
    name="description"
    content="LifeLink is a public informational platform for blood donation education, verified blood bank directories, and safe community volunteer coordination."
  />

  <!-- Clean, modern Google Fonts with safe system fallbacks -->
  <link rel="preconnect" href="https://fonts.googleapis.com" />
  <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin />
  <link
    href="https://fonts.googleapis.com/css2?family=Inter:wght@400;500;600;700&family=Plus+Jakarta+Sans:wght@600;700;800&display=swap"
    rel="stylesheet"
  />

  <!-- Main stylesheet -->
  <link rel="stylesheet" href="styles.css" />
</head>
<body>
  <!-- =========================================================
       TOP SAFETY & INFORMATIONAL NOTICE BAR
       Reminds visitors that LifeLink is informational only and
       never replaces medical professionals or emergency services.
       ========================================================= -->
  <div class="safety-bar" role="region" aria-label="Important safety notice">
    <div class="container safety-bar__inner">
      <span class="safety-bar__badge">Informational Only</span>
      <p>
        LifeLink provides general blood donation information and volunteer coordination.
        We do <strong>not</strong> give medical advice or replace emergency services—in a medical emergency, call your local emergency number immediately.
      </p>
    </div>
  </div>

  <!-- =========================================================
       HEADER & NAVIGATION
       Contains the LifeLink SVG logo, section links, and
       Login / Register buttons (ready for Step 2 pages).
       ========================================================= -->
  <header class="site-header" id="top">
    <div class="container header__inner">
      <!-- LifeLink Logo -->
      <a href="#top" class="logo" aria-label="LifeLink Homepage">
        <svg
          class="logo__icon"
          width="36"
          height="36"
          viewBox="0 0 36 36"
          fill="none"
          xmlns="http://www.w3.org/2000/svg"
          aria-hidden="true"
        >
          <rect width="36" height="36" rx="10" fill="#DC2626" />
          <path
            d="M18 7.5C18 7.5 11.5 14.3 11.5 19.2C11.5 22.8 14.4 25.7 18 25.7C21.6 25.7 24.5 22.8 24.5 19.2C24.5 14.3 18 7.5 18 7.5Z"
            fill="#FFFFFF"
          />
          <path
            d="M14.5 19.4H16.8L17.9 16.8L19.3 21.5L20.4 19.4H22"
            stroke="#DC2626"
            stroke-width="1.7"
            stroke-linecap="round"
            stroke-linejoin="round"
          />
        </svg>
        <span class="logo__text">
          Life<span class="logo__accent">Link</span>
        </span>
      </a>

      <!-- Mobile menu toggle button -->
      <button
        type="button"
        class="nav-toggle"
        id="navToggle"
        aria-expanded="false"
        aria-controls="primaryNav"
        aria-label="Open navigation menu"
      >
        <span class="nav-toggle__bar"></span>
        <span class="nav-toggle__bar"></span>
        <span class="nav-toggle__bar"></span>
      </button>

      <!-- Main Navigation -->
      <nav class="primary-nav" id="primaryNav" aria-label="Primary navigation">
        <ul class="nav-list">
          <li><a href="#donation-info" class="nav-link">Donation Info</a></li>
          <li><a href="#blood-banks" class="nav-link">Blood Banks</a></li>
          <li><a href="#volunteer" class="nav-link">Volunteer</a></li>
          <li><a href="#about" class="nav-link">About</a></li>
          <li><a href="#contact" class="nav-link">Contact</a></li>
        </ul>

        <div class="nav-actions">
          <a href="login.html" class="btn btn--ghost">Log In</a>
          <a href="register.html" class="btn btn--primary">Register</a>
        </div>
      </nav>
    </div>
  </header>

  <main>
    <!-- =========================================================
         HERO SECTION
         Required heading: "Together, We Can Make a Difference"
         ========================================================= -->
    <section class="hero">
      <div class="container hero__grid">
        <div class="hero__content">
          <div class="pill-badge">
            <span class="pill-badge__dot" aria-hidden="true"></span>
            Public Blood Donation &amp; Volunteer Network
          </div>

          <h1 class="hero__title">Together, We Can Make a Difference</h1>

          <p class="hero__subtitle">
            LifeLink connects communities with clear blood donation education, verified public blood bank directories, and safe, non-medical volunteer opportunities—built with privacy and safety first.
          </p>

          <div class="hero__cta">
            <a href="#donation-info" class="btn btn--primary btn--lg">Explore Donation Info</a>
            <a href="#blood-banks" class="btn btn--outline btn--lg">View Blood Banks</a>
          </div>

          <ul class="hero__trust-list" aria-label="Platform safety commitments">
            <li>
              <svg width="18" height="18" viewBox="0 0 20 20" fill="none" aria-hidden="true">
                <path d="M16.7 5.8L8.4 14.1L4.3 10" stroke="#DC2626" stroke-width="2.2" stroke-linecap="round" stroke-linejoin="round" />
              </svg>
              <span>No private donor contact details displayed</span>
            </li>
            <li>
              <svg width="18" height="18" viewBox="0 0 20 20" fill="none" aria-hidden="true">
                <path d="M16.7 5.8L8.4 14.1L4.3 10" stroke="#DC2626" stroke-width="2.2" stroke-linecap="round" stroke-linejoin="round" />
              </svg>
              <span>Licensed clinics handle all medical screenings</span>
            </li>
            <li>
              <svg width="18" height="18" viewBox="0 0 20 20" fill="none" aria-hidden="true">
                <path d="M16.7 5.8L8.4 14.1L4.3 10" stroke="#DC2626" stroke-width="2.2" stroke-linecap="round" stroke-linejoin="round" />
              </svg>
              <span>Fictional demonstration data for learning &amp; preview</span>
            </li>
          </ul>
        </div>

        <!-- Hero Right Card: Community Overview (Fictional Demo Data) -->
        <aside class="hero__card" aria-label="Community demonstration snapshot">
          <div class="hero-card__header">
            <span class="demo-tag">Fictional Demo Data</span>
            <span class="hero-card__status">Updated Today</span>
          </div>

          <h2 class="hero-card__title">Community Snapshot</h2>
          <p class="hero-card__desc">
            A transparent overview of public blood centers and community drive support roles—without exposing personal data.
          </p>

          <div class="stat-grid">
            <div class="stat-box">
              <span class="stat-box__number">4</span>
              <span class="stat-box__label">Demo Verified Blood Banks</span>
            </div>
            <div class="stat-box">
              <span class="stat-box__number">340+</span>
              <span class="stat-box__label">Community Volunteers (Demo)</span>
            </div>
            <div class="stat-box">
              <span class="stat-box__number">0</span>
              <span class="stat-box__label">Private Donor Profiles Exposed</span>
            </div>
            <div class="stat-box stat-box--highlight">
              <span class="stat-box__number">100%</span>
              <span class="stat-box__label">Public-Only Directory</span>
            </div>
          </div>

          <div class="hero-card__note">
            <strong>Reminder:</strong> Always confirm donation eligibility and appointment times directly with a licensed blood bank.
          </div>
        </aside>
      </div>
    </section>

    <!-- =========================================================
         BLOOD DONATION INFORMATION SECTION
         Educational overview, general process, blood types, and
         a clear medical disclaimer.
         ========================================================= -->
    <section class="section section--tinted" id="donation-info">
      <div class="container">
        <div class="section__header">
          <span class="section__eyebrow">Blood Donation Information</span>
          <h2 class="section__title">Understanding How Blood Donation Works</h2>
          <p class="section__subtitle">
            Clear, beginner-friendly facts to help you prepare before visiting a licensed blood collection center.
          </p>
        </div>

        <div class="cards-grid cards-grid--3">
          <article class="info-card">
            <div class="info-card__icon" aria-hidden="true">01</div>
            <h3 class="info-card__title">Before You Visit</h3>
            <p class="info-card__text">
              Drink plenty of water, eat a balanced meal beforehand, and bring a valid photo ID. Get a good night's sleep prior to your appointment.
            </p>
          </article>

          <article class="info-card">
            <div class="info-card__icon" aria-hidden="true">02</div>
            <h3 class="info-card__title">Professional Screening</h3>
            <p class="info-card__text">
              Trained healthcare staff at the blood bank conduct a private health history review and quick vital check to confirm it is safe for you to donate.
            </p>
          </article>

          <article class="info-card">
            <div class="info-card__icon" aria-hidden="true">03</div>
            <h3 class="info-card__title">Donation &amp; Rest</h3>
            <p class="info-card__text">
              A typical whole-blood donation takes around 8–10 minutes, followed by 10–15 minutes of refreshments and rest supervised by clinic staff.
            </p>
          </article>
        </div>

        <!-- Educational Blood Type Guide -->
        <div class="blood-guide">
          <div class="blood-guide__header">
            <div>
              <h3 class="blood-guide__title">Quick Educational Blood Type Overview</h3>
              <p class="blood-guide__subtitle">
                Every blood type plays an important role in community healthcare. Select a type below to view general educational notes.
              </p>
            </div>
            <span class="demo-tag demo-tag--navy">Educational Reference</span>
          </div>

          <div class="blood-type-pills" role="tablist" aria-label="Blood types">
            <button type="button" class="blood-pill is-active" data-blood-type="O-">O-</button>
            <button type="button" class="blood-pill" data-blood-type="O+">O+</button>
            <button type="button" class="blood-pill" data-blood-type="A-">A-</button>
            <button type="button" class="blood-pill" data-blood-type="A+">A+</button>
            <button type="button" class="blood-pill" data-blood-type="B-">B-</button>
            <button type="button" class="blood-pill" data-blood-type="B+">B+</button>
            <button type="button" class="blood-pill" data-blood-type="AB-">AB-</button>
            <button type="button" class="blood-pill" data-blood-type="AB+">AB+</button>
          </div>

          <div class="blood-guide__result" id="bloodTypeOutput" aria-live="polite">
            <strong class="blood-guide__selected">Type O- (O Negative)</strong>
            <p>
              Often called the universal red-cell donor type because O- red blood cells can generally be used in urgent hospital situations when a patient's blood type is not yet known.
            </p>
          </div>
        </div>

        <!-- Medical Disclaimer Callout -->
        <div class="disclaimer-box" role="note">
          <div class="disclaimer-box__badge">Medical Responsibility Notice</div>
          <p>
            LifeLink does <strong>not</strong> make medical eligibility decisions, diagnose health conditions, or match individual donors to patients. All medical screening, blood typing, and transfusion decisions are made exclusively by licensed medical professionals.
          </p>
        </div>
      </div>
    </section>

    <!-- =========================================================
         VERIFIED BLOOD BANK INFORMATION SECTION
         Displays fictional demonstration blood banks with a live
         search filter. No personal donor details are shown.
         ========================================================= -->
    <section class="section" id="blood-banks">
      <div class="container">
        <div class="section__header section__header--split">
          <div>
            <span class="section__eyebrow">Verified Blood Bank Directory</span>
            <h2 class="section__title">Public Blood Donation Centers</h2>
            <p class="section__subtitle">
              Browse sample public centers below. All addresses, phone numbers, and statuses shown here are <strong>fictional demonstration data</strong>.
            </p>
          </div>
          <span class="demo-tag">Fictional Demonstration Data</span>
        </div>

        <!-- Filter & Search Controls -->
        <div class="directory-controls">
          <div class="search-field">
            <label for="bankSearch" class="sr-only">Search blood banks by name or neighborhood</label>
            <input
              type="search"
              id="bankSearch"
              class="input"
              placeholder="Search by center name, area, or blood focus (e.g., Northside, Type O)..."
            />
          </div>

          <div class="filter-group" role="group" aria-label="Filter by availability">
            <button type="button" class="filter-btn is-active" data-filter="all">All Centers</button>
            <button type="button" class="filter-btn" data-filter="open-weekend">Open Weekends</button>
            <button type="button" class="filter-btn" data-filter="platelets">Platelet Services</button>
          </div>
        </div>

        <!-- Blood Bank Cards Grid -->
        <div class="cards-grid cards-grid--2" id="bankCardsGrid">
          <article class="bank-card" data-tags="open-weekend platelets northside type o">
            <div class="bank-card__top">
              <span class="verified-badge">
                <svg width="14" height="14" viewBox="0 0 20 20" fill="none" aria-hidden="true">
                  <path d="M16.7 5.8L8.4 14.1L4.3 10" stroke="currentColor" stroke-width="2.4" stroke-linecap="round" stroke-linejoin="round" />
                </svg>
                Verified Center (Demo)
              </span>
              <span class="status-pill status-pill--urgent">Focus: Type O &amp; Platelets</span>
            </div>

            <h3 class="bank-card__title">Northside Community Blood Center</h3>
            <p class="bank-card__meta">410 Maple Avenue, Northside District (Fictional Address)</p>

            <dl class="bank-card__details">
              <div>
                <dt>Public Hours</dt>
                <dd>Mon–Sat, 8:00 AM – 6:00 PM</dd>
              </div>
              <div>
                <dt>Public Reception</dt>
                <dd>(555) 014-2200 (Demo)</dd>
              </div>
              <div>
                <dt>Services</dt>
                <dd>Whole Blood, Platelets, Group Drives</dd>
              </div>
            </dl>
          </article>

          <article class="bank-card" data-tags="platelets harborview downtown type a type b">
            <div class="bank-card__top">
              <span class="verified-badge">
                <svg width="14" height="14" viewBox="0 0 20 20" fill="none" aria-hidden="true">
                  <path d="M16.7 5.8L8.4 14.1L4.3 10" stroke="currentColor" stroke-width="2.4" stroke-linecap="round" stroke-linejoin="round" />
                </svg>
                Verified Center (Demo)
              </span>
              <span class="status-pill status-pill--normal">Standard Operations</span>
            </div>

            <h3 class="bank-card__title">Harborview Regional Blood Bank</h3>
            <p class="bank-card__meta">88 Pier Plaza, Suite 200, Harborview (Fictional Address)</p>

            <dl class="bank-card__details">
              <div>
                <dt>Public Hours</dt>
                <dd>Mon–Fri, 7:30 AM – 5:30 PM</dd>
              </div>
              <div>
                <dt>Public Reception</dt>
                <dd>(555) 019-4810 (Demo)</dd>
              </div>
              <div>
                <dt>Services</dt>
                <dd>Whole Blood, Platelets, Plasma Info</dd>
              </div>
            </dl>
          </article>

          <article class="bank-card" data-tags="open-weekend valley hope type o">
            <div class="bank-card__top">
              <span class="verified-badge">
                <svg width="14" height="14" viewBox="0 0 20 20" fill="none" aria-hidden="true">
                  <path d="M16.7 5.8L8.4 14.1L4.3 10" stroke="currentColor" stroke-width="2.4" stroke-linecap="round" stroke-linejoin="round" />
                </svg>
                Verified Center (Demo)
              </span>
              <span class="status-pill status-pill--urgent">Focus: Type O- &amp; O+</span>
            </div>

            <h3 class="bank-card__title">Valley Hope Donation Hub</h3>
            <p class="bank-card__meta">1250 Cedar Creek Road, West Valley (Fictional Address)</p>

            <dl class="bank-card__details">
              <div>
                <dt>Public Hours</dt>
                <dd>Tue–Sun, 9:00 AM – 5:00 PM</dd>
              </div>
              <div>
                <dt>Public Reception</dt>
                <dd>(555) 012-7730 (Demo)</dd>
              </div>
              <div>
                <dt>Services</dt>
                <dd>Whole Blood, Mobile Drive Coordination</dd>
              </div>
            </dl>
          </article>

          <article class="bank-card" data-tags="open-weekend platelets metro civic">
            <div class="bank-card__top">
              <span class="verified-badge">
                <svg width="14" height="14" viewBox="0 0 20 20" fill="none" aria-hidden="true">
                  <path d="M16.7 5.8L8.4 14.1L4.3 10" stroke="currentColor" stroke-width="2.4" stroke-linecap="round" stroke-linejoin="round" />
                </svg>
                Verified Center (Demo)
              </span>
              <span class="status-pill status-pill--normal">Open Sundays</span>
            </div>

            <h3 class="bank-card__title">Metro Civic Blood Services</h3>
            <p class="bank-card__meta">305 Civic Center Way, Midtown (Fictional Address)</p>

            <dl class="bank-card__details">
              <div>
                <dt>Public Hours</dt>
                <dd>Wed–Sun, 8:30 AM – 4:30 PM</dd>
              </div>
              <div>
                <dt>Public Reception</dt>
                <dd>(555) 017-9055 (Demo)</dd>
              </div>
              <div>
                <dt>Services</dt>
                <dd>Whole Blood, Platelets, Community Drives</dd>
              </div>
            </dl>
          </article>
        </div>

        <p class="empty-state" id="bankEmptyState" hidden>
          No demonstration blood centers matched your search. Try clearing the search box or choosing "All Centers".
        </p>
      </div>
    </section>

    <!-- =========================================================
         COMMUNITY VOLUNTEER SECTION
         Focuses on safe, non-medical community support roles.
         ========================================================= -->
    <section class="section section--navy" id="volunteer">
      <div class="container">
        <div class="section__header">
          <span class="section__eyebrow section__eyebrow--light">Community Volunteers</span>
          <h2 class="section__title section__title--light">Safe Ways Volunteers Help Every Drive</h2>
          <p class="section__subtitle section__subtitle--light">
            You do not need medical training to support local blood drives. LifeLink coordinates non-medical hospitality, outreach, and event logistics roles alongside verified organizations.
          </p>
        </div>

        <div class="cards-grid cards-grid--4">
          <article class="volunteer-card">
            <span class="volunteer-card__tag">On-Site Support</span>
            <h3 class="volunteer-card__title">Welcome Desk Host</h3>
            <p class="volunteer-card__text">
              Greet visitors at public community blood drives, share directions, and help people find the official clinic check-in desk.
            </p>
          </article>

          <article class="volunteer-card">
            <span class="volunteer-card__tag">Hospitality</span>
            <h3 class="volunteer-card__title">Refreshment Station</h3>
            <p class="volunteer-card__text">
              Keep water, juice, and light snacks stocked in the post-donation rest lounge while licensed staff oversee guest wellness.
            </p>
          </article>

          <article class="volunteer-card">
            <span class="volunteer-card__tag">Outreach</span>
            <h3 class="volunteer-card__title">Awareness Ambassador</h3>
            <p class="volunteer-card__text">
              Share verified blood drive dates with schools, workplaces, and neighborhood boards using approved informational flyers.
            </p>
          </article>

          <article class="volunteer-card">
            <span class="volunteer-card__tag">Logistics</span>
            <h3 class="volunteer-card__title">Setup &amp; Wayfinding</h3>
            <p class="volunteer-card__text">
              Help organize tables, directional signs, and volunteer check-in materials before and after community events.
            </p>
          </article>
        </div>

        <div class="volunteer-cta-bar">
          <div>
            <h3>Privacy &amp; Safety First for Volunteers</h3>
            <p>
              Volunteers coordinate strictly through approved public event shifts—no volunteer ever sees private donor contact details or health information.
            </p>
          </div>
          <a href="#contact" class="btn btn--primary">Ask About Volunteering</a>
        </div>
      </div>
    </section>

    <!-- =========================================================
         ABOUT & CONTACT SECTIONS
         ========================================================= -->
    <section class="section" id="about">
      <div class="container about-grid">
        <div class="about-grid__story">
          <span class="section__eyebrow">About LifeLink</span>
          <h2 class="section__title">Built on Trust, Clarity, and Community Care</h2>
          <p class="about-text">
            LifeLink was created to make reliable blood donation information easy to understand for everyone—whether you are learning how donation works for the first time, looking up a verified public blood bank, or signing up to support a neighborhood drive as a volunteer.
          </p>
          <p class="about-text">
            Unlike informal social media posts that can share unverified requests or expose private phone numbers, LifeLink keeps personal donor information completely private and directs medical care to licensed blood centers.
          </p>
        </div>

        <div class="values-grid">
          <div class="value-item">
            <h3>Privacy Protected</h3>
            <p>We never publish personal donor phone numbers, emails, or health records.</p>
          </div>
          <div class="value-item">
            <h3>Verified Sources</h3>
            <p>Directory listings highlight public blood banks and recognized community drives.</p>
          </div>
          <div class="value-item">
            <h3>Non-Medical Scope</h3>
            <p>We provide education and logistics—never medical diagnoses or emergency triage.</p>
          </div>
          <div class="value-item">
            <h3>Accessible Design</h3>
            <p>Designed to be simple, readable, and mobile-friendly for every community member.</p>
          </div>
        </div>
      </div>
    </section>

    <section class="section section--tinted" id="contact">
      <div class="container contact-grid">
        <div class="contact-info">
          <span class="section__eyebrow">Contact LifeLink</span>
          <h2 class="section__title">Get in Touch With Our Demo Team</h2>
          <p class="section__subtitle">
            Have questions about volunteering, suggesting a community awareness event, or learning how this demonstration platform works? Send us a message below.
          </p>

          <div class="contact-details">
            <div class="contact-detail-box">
              <strong>General Inquiries (Demo)</strong>
              <span>hello@lifelink-demo.example</span>
            </div>
            <div class="contact-detail-box">
              <strong>Volunteer Coordination Hours (Demo)</strong>
              <span>Monday – Friday, 9:00 AM – 5:00 PM</span>
            </div>
            <div class="contact-detail-box contact-detail-box--alert">
              <strong>Medical Emergencies</strong>
              <span>Do not use this form for urgent medical needs. Call your local emergency services immediately.</span>
            </div>
          </div>
        </div>

        <form class="contact-form" id="contactForm" novalidate>
          <div class="contact-form__header">
            <h3>Send a General Inquiry</h3>
            <span class="demo-tag">Demo Form</span>
          </div>

          <div class="form-group">
            <label for="contactName">Your Name</label>
            <input
              type="text"
              id="contactName"
              name="name"
              class="input"
              placeholder="e.g., Jordan Lee"
              required
            />
          </div>

          <div class="form-group">
            <label for="contactEmail">Email Address</label>
            <input
              type="email"
              id="contactEmail"
              name="email"
              class="input"
              placeholder="e.g., jordan@example.com"
              required
            />
          </div>

          <div class="form-group">
            <label for="contactTopic">Topic</label>
            <select id="contactTopic" name="topic" class="input">
              <option value="volunteer">Community Volunteering</option>
              <option value="blood-bank">Public Blood Bank Listing Question</option>
              <option value="general">General Platform Feedback</option>
            </select>
          </div>

          <div class="form-group">
            <label for="contactMessage">Message</label>
            <textarea
              id="contactMessage"
              name="message"
              rows="4"
              class="input"
              placeholder="Write your question here (please do not share private medical information)..."
              required
            ></textarea>
          </div>

          <button type="submit" class="btn btn--primary btn--full">Send Demo Message</button>

          <p class="form-feedback" id="contactFeedback" aria-live="polite"></p>
        </form>
      </div>
    </section>
  </main>

  <!-- =========================================================
       FOOTER
       ========================================================= -->
  <footer class="site-footer">
    <div class="container footer__grid">
      <div class="footer__brand">
        <a href="#top" class="logo logo--footer">
          <svg
            class="logo__icon"
            width="32"
            height="32"
            viewBox="0 0 36 36"
            fill="none"
            xmlns="http://www.w3.org/2000/svg"
            aria-hidden="true"
          >
            <rect width="36" height="36" rx="10" fill="#DC2626" />
            <path
              d="M18 7.5C18 7.5 11.5 14.3 11.5 19.2C11.5 22.8 14.4 25.7 18 25.7C21.6 25.7 24.5 22.8 24.5 19.2C24.5 14.3 18 7.5 18 7.5Z"
              fill="#FFFFFF"
            />
            <path
              d="M14.5 19.4H16.8L17.9 16.8L19.3 21.5L20.4 19.4H22"
              stroke="#DC2626"
              stroke-width="1.7"
              stroke-linecap="round"
              stroke-linejoin="round"
            />
          </svg>
          <span class="logo__text logo__text--light">
            Life<span class="logo__accent">Link</span>
          </span>
        </a>
        <p class="footer__desc">
          Public blood donation information and safe community volunteer coordination. Built with fictional demonstration data only.
        </p>
      </div>

      <div class="footer__links">
        <h4>Explore</h4>
        <ul>
          <li><a href="#donation-info">Donation Info</a></li>
          <li><a href="#blood-banks">Verified Blood Banks</a></li>
          <li><a href="#volunteer">Volunteer Roles</a></li>
          <li><a href="#about">About LifeLink</a></li>
          <li><a href="#contact">Contact</a></li>
        </ul>
      </div>

      <div class="footer__links">
        <h4>Safety &amp; Accounts</h4>
        <ul>
          <li><a href="login.html">Log In</a></li>
          <li><a href="register.html">Register</a></li>
          <li><a href="#donation-info">Medical Disclaimer</a></li>
          <li><a href="#about">Privacy Commitment</a></li>
        </ul>
      </div>
    </div>

    <div class="container footer__bottom">
      <p>
        &copy; 2026 LifeLink Demonstration Project. Fictional data only. Does not display private donor contact details, make medical decisions, or replace emergency services.
      </p>
    </div>
  </footer>

  <script src="https://cdn.jsdelivr.net/npm/@supabase/supabase-js@2"></script>
  <script src="supabase-config.js"></script>
  <script src="supabase-client.js"></script>
  <script src="script.js"></script>
</body>
</html>

<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <title>Log In — LifeLink</title>
  <meta
    name="description"
    content="Log in to your LifeLink demonstration account for community volunteer coordination and public blood donation updates."
  />

  <link rel="preconnect" href="https://fonts.googleapis.com" />
  <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin />
  <link
    href="https://fonts.googleapis.com/css2?family=Inter:wght@400;500;600;700&family=Plus+Jakarta+Sans:wght@600;700;800&display=swap"
    rel="stylesheet"
  />
  <link rel="stylesheet" href="styles.css" />
</head>
<body class="auth-body">
  <!-- Top Informational Notice -->
  <div class="safety-bar" role="region" aria-label="Important safety notice">
    <div class="container safety-bar__inner">
      <span class="safety-bar__badge">Informational Only</span>
      <p>
        This is a <strong>demonstration design</strong>. LifeLink does not store real passwords, share private donor contact details, or replace emergency medical services.
      </p>
    </div>
  </div>

  <!-- Shared Header -->
  <header class="site-header">
    <div class="container header__inner">
      <a href="index.html" class="logo" aria-label="Return to LifeLink Homepage">
        <svg
          class="logo__icon"
          width="36"
          height="36"
          viewBox="0 0 36 36"
          fill="none"
          xmlns="http://www.w3.org/2000/svg"
          aria-hidden="true"
        >
          <rect width="36" height="36" rx="10" fill="#DC2626" />
          <path
            d="M18 7.5C18 7.5 11.5 14.3 11.5 19.2C11.5 22.8 14.4 25.7 18 25.7C21.6 25.7 24.5 22.8 24.5 19.2C24.5 14.3 18 7.5 18 7.5Z"
            fill="#FFFFFF"
          />
          <path
            d="M14.5 19.4H16.8L17.9 16.8L19.3 21.5L20.4 19.4H22"
            stroke="#DC2626"
            stroke-width="1.7"
            stroke-linecap="round"
            stroke-linejoin="round"
          />
        </svg>
        <span class="logo__text">
          Life<span class="logo__accent">Link</span>
        </span>
      </a>

      <button
        type="button"
        class="nav-toggle"
        id="navToggle"
        aria-expanded="false"
        aria-controls="primaryNav"
        aria-label="Open navigation menu"
      >
        <span class="nav-toggle__bar"></span>
        <span class="nav-toggle__bar"></span>
        <span class="nav-toggle__bar"></span>
      </button>

      <nav class="primary-nav" id="primaryNav" aria-label="Primary navigation">
        <ul class="nav-list">
          <li><a href="index.html" class="nav-link">Home</a></li>
          <li><a href="index.html#donation-info" class="nav-link">Donation Info</a></li>
          <li><a href="index.html#blood-banks" class="nav-link">Blood Banks</a></li>
          <li><a href="index.html#volunteer" class="nav-link">Volunteer</a></li>
        </ul>

        <div class="nav-actions">
          <a href="login.html" class="btn btn--ghost is-current" aria-current="page">Log In</a>
          <a href="register.html" class="btn btn--primary">Register</a>
        </div>
      </nav>
    </div>
  </header>

  <!-- Main Auth Layout -->
  <main class="auth-main">
    <div class="container auth-grid">
      <!-- Left Information Panel (Dark Navy) -->
      <section class="auth-panel" aria-label="About logging into LifeLink">
        <span class="demo-tag demo-tag--dark">Fictional Demo Design</span>
        <h1 class="auth-panel__title">Welcome Back to LifeLink</h1>
        <p class="auth-panel__subtitle">
          Sign in to explore how community volunteers and supporters coordinate non-medical blood drive help safely.
        </p>

        <ul class="auth-panel__list">
          <li>
            <span class="auth-check" aria-hidden="true">✓</span>
            <span>Private contact details are never displayed publicly.</span>
          </li>
          <li>
            <span class="auth-check" aria-hidden="true">✓</span>
            <span>Licensed clinics handle all medical screenings and appointments.</span>
          </li>
          <li>
            <span class="auth-check" aria-hidden="true">✓</span>
            <span>Static preview mode: entering demo details does not send data to any server.</span>
          </li>
        </ul>

        <a href="index.html" class="auth-panel__back">&larr; Back to Homepage</a>
      </section>

      <!-- Right Login Card (White) -->
      <section class="auth-card" aria-labelledby="loginHeading">
        <div class="auth-card__header">
          <h2 id="loginHeading">Log In to Your Account</h2>
          <p>Use your account credentials, or test the form safely in preview mode.</p>
          <p class="auth-connection-note" id="supabaseStatusNote" aria-live="polite"></p>
        </div>

        <form id="loginForm" class="auth-form" novalidate>
          <div class="form-group">
            <label for="loginEmail">Email Address</label>
            <input
              type="email"
              id="loginEmail"
              name="email"
              class="input"
              placeholder="e.g., alex.demo@example.com"
              autocomplete="email"
              required
            />
          </div>

          <div class="form-group">
            <div class="label-row">
              <label for="loginPassword">Password</label>
              <button
                type="button"
                class="text-btn"
                data-toggle-password="loginPassword"
                aria-label="Show password"
              >
                Show
              </button>
            </div>
            <input
              type="password"
              id="loginPassword"
              name="password"
              class="input"
              placeholder="Enter your password"
              autocomplete="current-password"
              required
            />
          </div>

          <div class="auth-options">
            <label class="checkbox-label">
              <input type="checkbox" id="rememberDemo" name="remember" />
              <span>Keep me signed in (demo preview)</span>
            </label>
          </div>

          <button type="submit" class="btn btn--primary btn--full btn--lg">
            Log In (Demo Preview)
          </button>

          <div class="form-feedback" id="loginFeedback" aria-live="polite"></div>
        </form>

        <div class="auth-card__footer">
          <p>
            New to LifeLink?
            <a href="register.html" class="auth-link">Create an account</a>
          </p>
        </div>
      </section>
    </div>
  </main>

  <footer class="site-footer site-footer--compact">
    <div class="container footer__bottom">
      <p>
        &copy; 2026 LifeLink Demonstration Project. Fictional data only. Does not display private donor details, make medical decisions, or replace emergency services.
      </p>
    </div>
  </footer>

  <script src="https://cdn.jsdelivr.net/npm/@supabase/supabase-js@2"></script>
  <script src="supabase-config.js"></script>
  <script src="supabase-client.js"></script>
  <script src="script.js"></script>
</body>
</html>

<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <title>Register — LifeLink</title>
  <meta
    name="description"
    content="Register a LifeLink demonstration account to explore community volunteer coordination and public blood donation resources."
  />

  <link rel="preconnect" href="https://fonts.googleapis.com" />
  <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin />
  <link
    href="https://fonts.googleapis.com/css2?family=Inter:wght@400;500;600;700&family=Plus+Jakarta+Sans:wght@600;700;800&display=swap"
    rel="stylesheet"
  />
  <link rel="stylesheet" href="styles.css" />
</head>
<body class="auth-body">
  <!-- Top Informational Notice -->
  <div class="safety-bar" role="region" aria-label="Important safety notice">
    <div class="container safety-bar__inner">
      <span class="safety-bar__badge">Informational Only</span>
      <p>
        This is a <strong>demonstration registration page</strong>. Do not enter sensitive personal or medical details; all medical screenings happen only at licensed clinics.
      </p>
    </div>
  </div>

  <!-- Shared Header -->
  <header class="site-header">
    <div class="container header__inner">
      <a href="index.html" class="logo" aria-label="Return to LifeLink Homepage">
        <svg
          class="logo__icon"
          width="36"
          height="36"
          viewBox="0 0 36 36"
          fill="none"
          xmlns="http://www.w3.org/2000/svg"
          aria-hidden="true"
        >
          <rect width="36" height="36" rx="10" fill="#DC2626" />
          <path
            d="M18 7.5C18 7.5 11.5 14.3 11.5 19.2C11.5 22.8 14.4 25.7 18 25.7C21.6 25.7 24.5 22.8 24.5 19.2C24.5 14.3 18 7.5 18 7.5Z"
            fill="#FFFFFF"
          />
          <path
            d="M14.5 19.4H16.8L17.9 16.8L19.3 21.5L20.4 19.4H22"
            stroke="#DC2626"
            stroke-width="1.7"
            stroke-linecap="round"
            stroke-linejoin="round"
          />
        </svg>
        <span class="logo__text">
          Life<span class="logo__accent">Link</span>
        </span>
      </a>

      <button
        type="button"
        class="nav-toggle"
        id="navToggle"
        aria-expanded="false"
        aria-controls="primaryNav"
        aria-label="Open navigation menu"
      >
        <span class="nav-toggle__bar"></span>
        <span class="nav-toggle__bar"></span>
        <span class="nav-toggle__bar"></span>
      </button>

      <nav class="primary-nav" id="primaryNav" aria-label="Primary navigation">
        <ul class="nav-list">
          <li><a href="index.html" class="nav-link">Home</a></li>
          <li><a href="index.html#donation-info" class="nav-link">Donation Info</a></li>
          <li><a href="index.html#blood-banks" class="nav-link">Blood Banks</a></li>
          <li><a href="index.html#volunteer" class="nav-link">Volunteer</a></li>
        </ul>

        <div class="nav-actions">
          <a href="login.html" class="btn btn--ghost">Log In</a>
          <a href="register.html" class="btn btn--primary is-current" aria-current="page">Register</a>
        </div>
      </nav>
    </div>
  </header>

  <!-- Main Auth Layout -->
  <main class="auth-main">
    <div class="container auth-grid">
      <!-- Left Information Panel (Dark Navy) -->
      <section class="auth-panel" aria-label="About joining LifeLink">
        <span class="demo-tag demo-tag--dark">Fictional Demo Design</span>
        <h1 class="auth-panel__title">Join the LifeLink Community</h1>
        <p class="auth-panel__subtitle">
          Create a demonstration profile to see how community volunteers and supporters get started safely—without sharing medical records or private phone numbers.
        </p>

        <ul class="auth-panel__list">
          <li>
            <span class="auth-check" aria-hidden="true">✓</span>
            <span>Choose a safe, non-medical community role such as drive hospitality or outreach.</span>
          </li>
          <li>
            <span class="auth-check" aria-hidden="true">✓</span>
            <span>No private donor contact details are ever shown on the website.</span>
          </li>
          <li>
            <span class="auth-check" aria-hidden="true">✓</span>
            <span>Medical eligibility checks are always performed by licensed blood bank professionals.</span>
          </li>
        </ul>

        <a href="index.html" class="auth-panel__back">&larr; Back to Homepage</a>
      </section>

      <!-- Right Registration Card (White) -->
      <section class="auth-card" aria-labelledby="registerHeading">
        <div class="auth-card__header">
          <h2 id="registerHeading">Create Your Demo Account</h2>
          <p>Create an account with Supabase Auth, or test validation safely in preview mode.</p>
          <p class="auth-connection-note" id="supabaseStatusNote" aria-live="polite"></p>
        </div>

        <form id="registerForm" class="auth-form" novalidate>
          <div class="form-group">
            <label for="registerRole">How would you like to participate?</label>
            <select id="registerRole" name="role" class="input">
              <option value="volunteer">Community Volunteer (Non-Medical Support)</option>
              <option value="supporter">General Community Member / Learner</option>
              <option value="organizer">Local Drive Awareness Organizer</option>
            </select>
          </div>

          <div class="form-group">
            <label for="registerName">Full Name (Demo)</label>
            <input
              type="text"
              id="registerName"
              name="fullName"
              class="input"
              placeholder="e.g., Samira Patel"
              autocomplete="name"
              required
            />
          </div>

          <div class="form-group">
            <label for="registerEmail">Email Address</label>
            <input
              type="email"
              id="registerEmail"
              name="email"
              class="input"
              placeholder="e.g., samira.demo@example.com"
              autocomplete="email"
              required
            />
          </div>

          <div class="form-row-2">
            <div class="form-group">
              <div class="label-row">
                <label for="registerPassword">Password</label>
                <button
                  type="button"
                  class="text-btn"
                  data-toggle-password="registerPassword"
                  aria-label="Show password"
                >
                  Show
                </button>
              </div>
              <input
                type="password"
                id="registerPassword"
                name="password"
                class="input"
                placeholder="At least 8 characters"
                autocomplete="new-password"
                required
              />
            </div>

            <div class="form-group">
              <div class="label-row">
                <label for="registerConfirm">Confirm Password</label>
                <button
                  type="button"
                  class="text-btn"
                  data-toggle-password="registerConfirm"
                  aria-label="Show confirm password"
                >
                  Show
                </button>
              </div>
              <input
                type="password"
                id="registerConfirm"
                name="confirmPassword"
                class="input"
                placeholder="Repeat password"
                autocomplete="new-password"
                required
              />
            </div>
          </div>

          <div class="auth-options">
            <label class="checkbox-label checkbox-label--align-top">
              <input type="checkbox" id="registerAgree" name="agree" required />
              <span>
                I understand this is a fictional demonstration design. LifeLink does not publish private donor details, make medical decisions, or replace emergency services.
              </span>
            </label>
          </div>

          <button type="submit" class="btn btn--primary btn--full btn--lg">
            Create Demo Account
          </button>

          <div class="form-feedback" id="registerFeedback" aria-live="polite"></div>
        </form>

        <div class="auth-card__footer">
          <p>
            Already have a demo account?
            <a href="login.html" class="auth-link">Log in here</a>
          </p>
        </div>
      </section>
    </div>
  </main>

  <footer class="site-footer site-footer--compact">
    <div class="container footer__bottom">
      <p>
        &copy; 2026 LifeLink Demonstration Project. Fictional data only. Does not display private donor details, make medical decisions, or replace emergency services.
      </p>
    </div>
  </footer>

  <script src="https://cdn.jsdelivr.net/npm/@supabase/supabase-js@2"></script>
  <script src="supabase-config.js"></script>
  <script src="supabase-client.js"></script>
  <script src="script.js"></script>
</body>
</html>
window.LIFELINK_SUPABASE_CONFIG = {
  url:"https://orebskjqqzekwterwdrq.supabase.co/rest/v1/",
  publishableKey: "sb_publishable_XEvjNfu-YY49-cHSModmrg_l_r-58Y3"
};
