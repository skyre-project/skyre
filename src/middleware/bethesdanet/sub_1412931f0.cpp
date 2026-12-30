// name: BSPlatform::SendDownloadTelemetry  // src: GUESS (confidence: low) (virtual slot+0x30 out-param fill, build no-alloc std::function functor on stack, call BSPlatform::Mods_Telemetry_SendBinaryDownloadBeginEvent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412931f0: virtual slot+0x30 out-param fill, build no-alloc std::function functor on stack, call sub_1412b9fa0.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

extern "C" long long BSPlatform_Mods_Telemetry_SendBinaryDownloadBeginEvent(void* a, void* b);  // 1412b9fa0
extern "C" char DAT_141ad3e98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412931f0(long long* requestObj /* src: GUESS (medium) */) {
    long long requestVtable = *requestObj;
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {v3 +0x0, v4 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v3[0x0 + 0x20];
    using slf_v3_t0 = long long[2];
    slf_v3_t0& versionPair = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x0 + 0x0);
    static_assert(sizeof(slf_v3_t0) <= 0x10, "splitlocal_fix: v3 overruns its retail slot");
    using slf_v3_t1 = long long;
    slf_v3_t1& versionName = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x0 + 0x10);
    static_assert(sizeof(slf_v3_t1) <= 0x8, "splitlocal_fix: v4 overruns its retail slot");
    void* callbackStorage[10];
    versionName = 0;
    _mm_storeu_si128((__m128i*)versionPair, _mm_setzero_si128());
    (*(void (**)(void*, void*))(requestVtable + 0x30))(requestObj, versionPair);
    callbackStorage[0] = std_Func_impl_no_alloc_lambda_6173dd9659d92d6f597568663888ac12_void_BSPlatform_BNetResult_unsigned_int64_vftab;
    callbackStorage[7] = callbackStorage;
    return BSPlatform_Mods_Telemetry_SendBinaryDownloadBeginEvent(versionPair, callbackStorage);
}
