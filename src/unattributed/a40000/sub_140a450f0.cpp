// name: Papyrus_ObjectReference_CalculateEncounterLevel  // src: EXE (Papyrus native registration "ObjectReference"."CalculateEncounterLevel")
// sub_140a450f0: scales a ushort by a float factor, floors toward -inf when inexact, clamps to >= DAT_141b5be28, returns int64.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

// Opaque_140a450f0_unkB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a450f0_unkB;

extern "C" float ExtraLevCreaModifier_GetMultiplier_84a50(unsigned int a);  // 140184a50
extern "C" float DAT_141b5be28;

extern "C" long long sub_140a450f0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a450f0_unkB* unkB /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, unsigned int level /* src: GUESS (medium) */) {
    // ref->GetCalcLevel(false) (sub_140300b90) gives the scale factor, cast through ushort
    float calcLevel = (float)(unsigned short)ref->GetCalcLevel(false);  // src: GUESS (medium)
    float scaled = ExtraLevCreaModifier_GetMultiplier_84a50(level) * calcLevel;  // src: GUESS (medium)
    int truncated = (int)scaled;  // src: GUESS (medium)
    // floor toward -inf when the truncation was inexact
    if (truncated != (int)0x80000000 && (float)truncated != scaled) {
        scaled = (float)(truncated - (_mm_movemask_ps(_mm_set_ss(scaled)) & 1));
    }
    __m128 clamped = _mm_max_ss(_mm_set_ss(scaled), _mm_set_ss(kFloat_1_copy10));  // src: GUESS (medium)
    return _mm_cvttss_si64(clamped);
}
