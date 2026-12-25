// GASValueGuard -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASEnvironment;
struct GFxASCharacter;

struct GASValueGuard {
    GASEnvironment* pEnv;                     // 00  // src: SCALEFORM_SDK (type)
    char Value_T;                             // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_9[0x1F];
    GFxASCharacter* pChar;                    // 28  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GASValueGuard) == 0x30, "GASValueGuard layout");
static_assert(offsetof(GASValueGuard, pEnv) == 0x00, "GASValueGuard layout");
static_assert(offsetof(GASValueGuard, Value_T) == 0x08, "GASValueGuard layout");
static_assert(offsetof(GASValueGuard, pChar) == 0x28, "GASValueGuard layout");
