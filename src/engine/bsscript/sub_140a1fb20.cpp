// name: Papyrus_Debug_TraceUser  // src: EXE (Papyrus native registration "Debug"."TraceUser")
// sub_140a1fb20: if trace flag set, format severity-range error or forward trace to sink via RAII temp; returns result char.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct SkyrimVM;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool SkyrimVM_LogToUserLog(SkyrimVM* self, void* ctx, void* a, unsigned int b);  // 1409d8d40
extern "C" char DAT_1420bcbc8;
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
struct TraceTmp {
    void* v[2];
    explicit TraceTmp(void* src) { BSFixedString_ctor_b1040(v, src); }
    ~TraceTmp() { BSFixedString_Release(this); }
};
}

extern "C" char sub_140a1fb20(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */,
                              unsigned int traceId /* src: GUESS (low) */,
                              long long reserved /* src: GUESS (low) */,
                              void* src /* src: GUESS (medium) */,
                              s64* valuePtr /* src: GUESS (medium) */,
                              unsigned int severity /* src: GUESS (high) */) {
    // trace flag gates all tracing work
    if (!bEnableTrace_Papyrus)
        return 0;
    if (severity >= 3) {
        char buffer[128];  // src: GUESS (high)
        crt_sprintf_s_18990(buffer, 0x80u, "Trace error severity is out of range: %u", severity);
        self->PostErrorToLogger_2(buffer, traceId, 2);
        return 0;
    }
    TraceTmp tmp(src);  // src: GUESS (medium) RAII temp holding the trace source
    char result = SkyrimVM_LogToUserLog(GameVM_pInstance, &tmp, (void*)*valuePtr, severity);  // src: GUESS (medium) forwarded trace result
    return result;
}
