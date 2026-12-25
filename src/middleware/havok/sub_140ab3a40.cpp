// name: hkBaseSystem::quitThread  // src: HAVOK_SDK (called from a matched function 0.722, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkResult hkBaseSystem::quitThread(void))
// sub_140ab3a40: TLS-guarded cleanup of two per-thread slots; returns 0.
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned long DAT_14325a844;
extern "C" void hkMemoryRouter_replaceInstance(char* a);  // 140aa38d0
extern "C" void hkMonitorStream_quit(void* a);  // 140aa88f0

extern "C" __int64 sub_140ab3a40() {
    void* v = TlsGetValue(hkMonitorStream_m_instance);
    if (v)
        hkMonitorStream_quit(v);
    if (TlsGetValue(hkMemoryRouter_s_memoryRouter))
        hkMemoryRouter_replaceInstance(nullptr);
    return 0;
}
