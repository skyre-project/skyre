// name: GetLastPlayerAction_Condition  // src: EXE (script command table entry 142085d40 "GetLastPlayerAction": its condition function)
// sub_140338840: zero *out, store (double)(int)sub_140756c90(DAT_143230778) into *out, return true
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned int PlayerCharacter_GetRecentAction(char* a);  // 140756c90
extern "C" char* DAT_143230778;
extern "C" char sub_140338840(TESObjectREFR* self, s64 a2, s64 a3, double* out /* src: GUESS (medium) */) {
    *out = 0;
    __m128i packed = _mm_cvtsi32_si128(PlayerCharacter_GetRecentAction(g_pPlayer));  // src: GUESS (medium)
    _mm_store_sd(out, _mm_cvtepi32_pd(packed));
    return 1;
}
