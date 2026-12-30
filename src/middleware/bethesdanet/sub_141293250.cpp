#include "global_names.h"
// name: BSPlatform::SendBinaryTelemetry  // src: GUESS (confidence: low) (Fetches a result via vtable slot +0x30 into a local buffer, wraps it in an inline no-alloc std::function impl)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char DAT_141ad3ed0[];
extern "C" __int64 BSPlatform_Mods_Telemetry_SendBinaryDownloadEndEvent(void* a, void* b);  // 1412ba180

// Fetches a result via vtable slot +0x30 into a local buffer, wraps it in an inline no-alloc std::function impl, and forwards to sub_1412ba180.
extern "C" __int64 sub_141293250(__int64* requestObj /* src: GUESS (medium) */) {
    __int64 requestVtable = *requestObj;
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {v3 +0x0, v4 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v3[0x0 + 0x20];
    using slf_v3_t0 = __int64[2];
    slf_v3_t0& versionPair = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x0 + 0x0);
    static_assert(sizeof(slf_v3_t0) <= 0x10, "splitlocal_fix: v3 overruns its retail slot");
    using slf_v3_t1 = __int64;
    slf_v3_t1& versionName = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x0 + 0x10);
    static_assert(sizeof(slf_v3_t1) <= 0x8, "splitlocal_fix: v4 overruns its retail slot");
    void* callbackStorage[10];
    versionName = 0;
    versionPair[0] = 0;
    versionPair[1] = 0;
    (*(void (**)(void*, void*))(requestVtable + 0x30))(requestObj, versionPair);
    callbackStorage[0] = std_Func_impl_no_alloc_lambda_bc3a6cb4cbd59fecd9f9e552232bc2e4_void_BSPlatform_BNetResult_unsigned_int64_vftab;
    callbackStorage[7] = callbackStorage;
    return BSPlatform_Mods_Telemetry_SendBinaryDownloadEndEvent(versionPair, callbackStorage);
}
