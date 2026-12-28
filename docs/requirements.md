# Requirements

This document is the maintained source for Tavernkeep requirements. Keep each
requirement concise, unambiguous, and testable where practical. Use stable,
simple identifiers: `FR-NNN` for functional requirements, `STRETCH-NNN` for
stretch goals, `NFR-NNN` for non-functional requirements, `CON-NNN` for
constraints, and `OPEN-NNN` for open questions. Do not reuse an identifier
after removing a requirement.

## Purpose / Scope

Tavernkeep is the firmware for Tome, an embedded dual-display ereader and mp3 player. Tavernkeep is responsible for managing the device's storage, EPUB reading functionality, audio playback, display output, physical controls, USB functionality, and system-level device operation.

## Functional Requirements
<!--
Record observable behaviors. Prefer "Tavernkeep shall ..." statements with
explicit inputs, conditions, and outcomes where those details are known.
-->

- **FR-001 — EPUB Reading:** Tavernkeep shall allow the user to discover, open, read, and navigate EPUB files stored on the device.

- **FR-002 — Plain-Text Reading:** Tavernkeep shall allow the user to discover, open, read, and navigate plain-text (`.txt`) files stored on the device.

- **FR-003 — Reading State:** Tavernkeep shall persist sufficient reading state for supported books to allow the user to resume reading after closing a book or restarting the device.

- **FR-004 — Bookmarks:** Tavernkeep shall allow the user to create and remove bookmarks within supported electronic books and retain those bookmarks across restarts.

- **FR-005 — Music Playback:** Tavernkeep shall allow the user to discover and play MP3 audio files stored on the device.

- **FR-006 — Audio Controls:** Tavernkeep shall provide controls for playback, pause, track navigation, seeking, and volume adjustment during music playback.

- **FR-007 — Dual-Display Output:** Tavernkeep shall operate both of Tome's e-ink displays and use them as part of the device's reading and user-interface experience.

- **FR-008 — Physical User Input:** Tavernkeep shall accept physical user input sufficient to navigate books, music playback, menus, and other device functions.

- **FR-009 — Removable Storage:** Tavernkeep shall read content from removable storage and keep persistent data about that content there, such as bookmarks and the library index, so that it travels with the content. Global settings (FR-014) shall not be kept there.

- **FR-010 — USB Mass Storage:** Tavernkeep shall allow a connected USB host to access the device's removable storage for transferring and managing books, audio, and other supported files. USB mass-storage access is an exclusive operating mode: while a host has the storage, reading and playback are unavailable, and the device may otherwise be used while charging from the same connection. Tavernkeep shall enter USB mass-storage mode automatically when a USB connection is made and a host configures the device; a connection on which no host appears within a bounded time (a charger, or a cable without data lines) shall leave reading and playback uninterrupted. Tavernkeep shall leave USB mass-storage mode and resume normal operation when the host ejects the storage or the connection is removed.

- **FR-011 — Device Navigation:** Tavernkeep shall provide an interface through which the user can browse available books and audio content and select content to open or play.

- **FR-012 — System Operation:** Tavernkeep shall manage initialization, normal operation, shutdown, and recoverable error conditions required for Tome to operate as a standalone device.

- **FR-013 — Outer Display:** Tavernkeep shall show the title of the current book, the playback time, or both on Tome's outer LCD, in large text. Any other use of that display, such as animation, is optional.

- **FR-014 — Global Settings:** Tavernkeep shall keep global settings on the device itself. They shall survive a restart, and shall not depend on which card is inserted, or on whether one is.

## Stretch Goals
<!--
Record optional capabilities that are wanted but not required. A stretch goal
does not shape the required architecture; promote it to a functional
requirement if it becomes required.
-->

- **STRETCH-001 — Audiobook Support:** Tavernkeep may support M4B audiobook files as first-class book content, accessible through the book-oriented interface rather than requiring the user to enter the music-player interface.

## Non-Functional Requirements
<!--
Record qualities or performance expectations such as timing, reliability,
resource use, maintainability, safety, or usability. Include measurable limits
and operating conditions when they become known.
-->

- **NFR-001 — Responsiveness:** Tavernkeep shall respond to physical user input promptly enough that interaction feels immediate during normal operation, independent of the slower refresh characteristics of the e-ink displays.

- **NFR-002 — Audio Continuity:** Tavernkeep shall maintain continuous audio playback during normal operation without user-perceptible interruptions caused by routine storage access, user input, or display activity.

- **NFR-003 — Data Integrity:** Tavernkeep shall minimize the risk of corruption to user content and persistent device state during normal operation, recoverable errors, shutdown, and storage access.

- **NFR-004 — Error Isolation:** Errors involving an individual peripheral, file, or unsupported/malformed piece of content shall not unnecessarily prevent continued operation of unrelated device functionality.

- **NFR-005 — Resource Constraints:** Tavernkeep shall operate within the processing, memory, and storage resources available on Tome's embedded hardware, including its 8 MB of PSRAM, without requiring memory beyond that or network-hosted services.

- **NFR-006 — Power Efficiency:** Tavernkeep shall allow unused hardware and firmware subsystems to enter reduced-power or inactive states where practical, and shall avoid unnecessary activity that materially reduces battery life.

- **NFR-007 — Offline Operation:** Tavernkeep shall provide all required device functionality without reliance on network connectivity, cloud services, or remote computation.

- **NFR-008 — Recoverability:** Tavernkeep shall recover gracefully from expected transient failures where practical, including removable-storage errors and peripheral communication failures, without requiring unnecessary full-device resets.

## Constraints
<!--
Record externally imposed limits that restrict the solution space, such as
hardware, interfaces, standards, dependencies, power budgets, or toolchains.
-->
- **CON-001 — Dual Displays:** Tome shall use two e-ink displays. Tavernkeep shall be designed around this dual-display hardware configuration. Tome's outer LCD (FR-013) is in addition to these two.

- **CON-002 — Physical Controls:** Tome has one rotary encoder with push input in each half and one ON/HOLD switch. Tavernkeep shall support comfortable navigation of reading, music playback, menus, and system functions with these controls.

## Out of Scope
<!--
List capabilities or concerns intentionally excluded from the current project
scope. State boundaries clearly enough to prevent accidental scope expansion.
-->

## Open / Unresolved Requirements
<!--
Track requirement questions that need investigation or a stakeholder decision.
For each item, record the question, why it matters, and what would resolve it.
Move resolved items into the appropriate section rather than keeping a history
here; Git retains the chronological record.
-->
