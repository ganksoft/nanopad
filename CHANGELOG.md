# Changelog

All notable user-facing changes to Nanopad will be documented in this file.

This project follows a simple changelog format inspired by Keep a Changelog.

## [Unreleased]

## [1.3.4] - 2026-12-06

### Fixed
- Find, Find Next, and Replace work again after toggling Word Wrap. Previously they silently did nothing until Nanopad was restarted.
- A document restored after a crash or restart now shows "*Untitled - Nanopad" (or its file name) in the title bar instead of just "Nanopad".

## [1.3.3] - 2026-11-04

### Fixed
- Tab characters now print as tab stops matching the editor instead of taking up no space.

## [1.3.2] - 2026-10-15

### Changed
- Edit and View menus are reorganized to better match Notepad. Select All moved to the bottom of the Edit menu, and the zoom commands moved into a View > Zoom submenu.

### Fixed
- Printing now wraps lines that are wider than the page at word boundaries instead of cutting them off at the right edge.
- Print margins are now a true 1 inch from the edge of the paper on all sides. Previously they were measured from the printer's printable area, and the right margin was ignored.

## [1.3.1] - 2026-10-14

### Added
- Word wrap setting is saved to `nanopad.ini` and restored on startup.

## [1.3.0] - 2026-08-18

### Added
- Triple-click in the text area selects the whole line, including its line break.
- Alt+Z toggles word wrap.

## [1.2.2] - 2026-07-24

### Fixed
- When a Find or Replace reports that the text cannot be found (or a Replace All completes), dismissing the message box now returns focus to the Find/Replace dialog instead of the main edit window.

## [1.2.1] - 2026-07-07

### Fixed
- Opening a file from the command line no longer triggers an unrelated crash-recovery window to pop up alongside it, whether the open succeeds or fails. Crash recovery still runs normally on a plain launch (no file argument).

## [1.2.0] - 2026-06-25

### Added
- Crash and shutdown recovery: unsaved text is autosaved and automatically restored after a crash, power loss, or Windows Update restart -- no prompt. Registers with Windows so it is relaunched automatically after an update reboot. Each session is saved to its own recovery file, and when multiple sessions are recovered each reopens in its own window.

### Changed
- Replace Notepad / Restore Notepad no longer show a confirmation dialog before the UAC prompt -- the UAC prompt is the only gate. Declining UAC cancels silently instead of showing an error.

### Fixed
- Replace Notepad now reliably remembers the original Notepad setting so Restore works even after Nanopad is closed and reopened.

## [1.1.0] - 2026-06-21

### Added
- Zoom the text in and out with Ctrl+mouse wheel.
- View menu Zoom In, Zoom Out, and Restore Default Zoom commands with Ctrl+Plus, Ctrl+Minus, and Ctrl+0 shortcuts.
- Current zoom percentage shown in the status bar.

## [1.0.9] - 2026-04-17

### Added
- Native ARM64 build alongside x64.
- Release now ships both x64 and ARM64 zips.
- CI builds and verifies both platforms.

## [1.0.8] - 2026-04-14

### Fixed
- Fixed command-line parsing for paths with leading whitespace (e.g. .reg file "Edit" context menu).

## [1.0.7] - 2026-04-08

### Added
- Reload the open document when it changes on disk outside Nanopad.

### Changed
- Prompt before reloading if you have unsaved edits.

## [1.0.6] - 2026-04-07

### Changed
- Improved packaging polish and release path handling.
- Internal cleanup ahead of future releases.

## [1.0.5] - 2026-04-07

### Changed
- Moved update-available notifications into the status bar.
- Improved status bar DPI handling.

## [1.0.4] - 2026-04-06

### Fixed
- Improved Notepad replacement and redirect behavior.

### Changed
- Assorted polish and release packaging updates.

## [1.0.3] - 2026-04-03

### Added
- Added winget packaging metadata for distribution updates.

### Changed
- Refreshed project documentation.

## [1.0.2] - 2026-03-22

### Changed
- Added the project name and link to the About dialog.

## [1.0.1] - 2026-03-22

### Fixed
- Fixed printer DPI scaling behavior.

### Changed
- Refreshed project documentation.

## [1.0.0] - 2026-03-21

### Added
- Initial public release.
