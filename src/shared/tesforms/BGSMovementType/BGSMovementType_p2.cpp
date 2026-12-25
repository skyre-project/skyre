// BGSMovementType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMovementType.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSMovementType.cpp.
#include "types/BGSMovementType.h"
#include "polymorphic_object.h"
#include <string.h>
#include "types/TESFile.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <errno.h>
#include <new>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma intrinsic(__movsq)
#pragma pack(push, 1)
#pragma pack(pop)

// sub_140393780  name: BGSMovementType::LoadMaxSpeeds  // src: LE_MAP (?LoadMaxSpeeds@BGSMovementType@@SAXPAVTESFile@@AAUMaxSpeeds@Movement@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
long long BGSMovementType::LoadMaxSpeeds(TESFile* self, unsigned* out /* src: GUESS (low) */) {
    SKD_FN(140393780);
    s64 result = 0;  // src: GUESS (medium) return value, 0 when self is null [retyped result -> s64: GUESS (confidence: low), read off the code]
    if (self) {
        if (self->currentform.formVersion > 0x1Bu) {
            return self->ReadUInt32Array(out, 0xBu);
        } else {
            self->ReadUInt32Array(out, 0xAu);
            result = out[9];
            out[10] = result;
        }
    }
    return result;
}
