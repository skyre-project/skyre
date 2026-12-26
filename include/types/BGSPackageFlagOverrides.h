// BGSPackageFlagOverrides -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSPackageFlagOverrides.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct BGSPackageFlagOverrides {
    SKD_METHOD unsigned long long Load(TESFile* self);  // sub_14045b8b0
    SKD_METHOD __int64 Load_DEPRECATED(TESFile* file /* src: GUESS (high) */); // sub_14045b990

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t packageFlagsOverrideToTrue;     // 00  // src: FO4_PDB (confidence: high) BGSPackageFlagOverrides::iPackageFlagsOverrideToTrue (first value read from the data chunk in Load)
    uint32_t packageFlagsOverrideToFalse;    // 04  // src: FO4_PDB (confidence: high) BGSPackageFlagOverrides::iPackageFlagsOverrideToFalse (second value read from the data chunk in Load)
    uint16_t interruptFlagsOverrideToTrue;   // 08  // src: FO4_PDB (confidence: high) BGSPackageFlagOverrides::iInterruptFlagsOverrideToTrue (third value read from the data chunk in Load)
    uint16_t interruptFlagsOverrideToFalse;  // 0A  // src: FO4_PDB (confidence: high) BGSPackageFlagOverrides::iInterruptFlagsOverrideToFalse (fourth value read from the data chunk in Load)
    uint8_t preferredSpeed;                  // 0C  // src: FO4_PDB (confidence: medium) (BGSPackageFlagOverrides::ucPreferredSpeed)
};
static_assert(offsetof(BGSPackageFlagOverrides, preferredSpeed) == 0xC, "BGSPackageFlagOverrides layout");
