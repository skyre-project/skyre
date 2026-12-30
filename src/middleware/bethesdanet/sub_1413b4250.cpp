// name: bnet::Telemetry::OnLogoutSent  // src: GUESS (confidence: high) (logs a logout-send error for session fields and invokes an optional callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b4250: logs a logout-send error for session fields and invokes an optional callback.
#include "global_names.h"  // global names
extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" long long FixedString_ctor_03900(long long self, char* format, ...);  // 141303900
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void FixedString_FixedString_Move_8b220(char* self, char* src);  // 14128b220
extern "C" const char* BNetErrorCodeToString(unsigned long long v);  // 141326980
extern "C" void* bnet_Library_AddEvent(unsigned int cls, unsigned long long id, char* p);  // 1412fd760
extern "C" void* DAT_143356370;
extern "C" long long DAT_143356368;

namespace {
struct Frame {
    long long v6;
    unsigned long long v7[67];
    unsigned long long v8;
    char v9[552];
    char v10[512];
    long long v11;
    char pad[8];
    char v12[272];
};
}

extern "C" long long* sub_1413b4250(char* unusedArg /* src: GUESS (low) */, long long* source /* src: GUESS (medium) */) {
    Frame f;
    f.v6 = *source;
    FixedString_FixedString_Move_8b220((char*)f.v7, (char*)(source + 1));
    f.v8 = source[0x44];
    bnet_DownloadParams_DownloadParams_Move(f.v9, (char*)(source + 0x45));
    f.v11 = source[0xCA];
    long long* result = &f.v6;
    if (f.v8) {
        const char* errorName = BNetErrorCodeToString(f.v8);
        long long fixedString = FixedString_ctor_03900((long long)f.v12, "LogUserEvent: Logout send error %s: %s", errorName, f.v10);
        result = (long long*)bnet_Library_AddEvent(5u, f.v8, (char*)(fixedString + 0x10));
    }
    if (f.v7[0] && g_bnet_ModDetails_dtor_pItem) {
        void* cb = g_bnet_ModDetails_dtor_ptr;
        if (cb)
            return (long long*)((void* (*)(void*))cb)((void*)f.v7[0]);
    }
    return result;
}
