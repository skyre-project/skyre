// name: Actor::GetPendingItemEventData  // src: GUESS (confidence: low) (zeroed 16-byte record filled by a global-singleton query with selector 0x2b, returns record[1]; call)
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void TESDataHandler_FindCrimeWitness(long long self, unsigned char idx, long long* cur);  // 1406b83b0
extern "C" long long DAT_14219ded8;
extern "C" long long sub_140671fa0(long long eventKey /* src: GUESS (low) */, long long unusedArg /* src: GUESS (low) */) {
    __m128i zeroVec = _mm_setzero_si128();  // src: GUESS (high)
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {record +0x0, savedArg +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v3[0x0 + 0x20];
    using slf_v3_t0 = long long[2];
    slf_v3_t0& record = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v3_t0) <= 0x10, "splitlocal_fix: v3 overruns its retail slot");
    using slf_v3_t1 = volatile long long;
    slf_v3_t1& savedArg = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x0 + 0x10);  // src: GUESS (low)
    static_assert(sizeof(slf_v3_t1) <= 0x8, "splitlocal_fix: v4 overruns its retail slot");
    savedArg = eventKey;
    _mm_storeu_si128((__m128i*)record, zeroVec);
    TESDataHandler_FindCrimeWitness(g_pTESDataHandler, 0x2b, record);  // 0x2b: callee selector (src: GUESS (low))
    return record[1];  // src: GUESS (low)
}
