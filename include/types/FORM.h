// FORM -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FORM {
    uint32_t form;                            // 00  std::uint32_t
    uint32_t length;                          // 04  std::uint32_t
    uint32_t flags;                           // 08  std::uint32_t
    uint32_t formID;                          // 0C  FormID
    uint32_t versionControl;                  // 10  std::uint32_t
    uint16_t formVersion;                     // 14  std::uint16_t
    uint16_t vcVersion;                       // 16  std::uint16_t
};

static_assert(sizeof(FORM) == 0x18, "FORM layout");
static_assert(offsetof(FORM, form) == 0x00, "FORM layout");
static_assert(offsetof(FORM, length) == 0x04, "FORM layout");
static_assert(offsetof(FORM, flags) == 0x08, "FORM layout");
static_assert(offsetof(FORM, formID) == 0x0C, "FORM layout");
static_assert(offsetof(FORM, versionControl) == 0x10, "FORM layout");
static_assert(offsetof(FORM, formVersion) == 0x14, "FORM layout");
static_assert(offsetof(FORM, vcVersion) == 0x16, "FORM layout");
