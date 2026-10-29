/* SPDX-License-Identifier: GPL-2.0-or-later */

#pragma once

/* Solenoid on A9, driven by the QMK haptic (solenoid) driver */
#define SOLENOID_PIN A9
#define SOLENOID_DEFAULT_DWELL 12
#define SOLENOID_MIN_DWELL 4
#define SOLENOID_MAX_DWELL 100
#define HAPTIC_OFF_IN_LOW_POWER 1

/* Active electromagnetic buzzer on A10 */
#define BUZZER_PIN A10
#define BUZZER_BEEP_DURATION_MS 8
