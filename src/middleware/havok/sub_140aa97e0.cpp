// name: hkMultiThreadCheck::staticQuit  // src: HAVOK_SDK (similar code, object vote 0.902, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkMultiThreadCheck::staticQuit(void))
// sub_140aa97e0: shutdown - release global ptr chain, delete critical section, vtable release via TLS object.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkStackTracer_CallTree_quit(void* self);  // 140ab27e0
extern "C" void hkStackTracer_CallTree_dtor();  // 140ab27d0
extern "C" __int64 RefCountedObject_Release(void*);  // 140aa2890
extern "C" void* DAT_14325a8f0;
extern "C" void* DAT_14325a8e8;
extern "C" LPCRITICAL_SECTION DAT_14325a8f8;
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140aa97e0() {
    __int64 result;
    LPCRITICAL_SECTION criticalSection;
    hkMemoryRouter* Value;
    if (hkMultiThreadCheck_s_stackTree) {
        hkStackTracer_CallTree_quit(hkMultiThreadCheck_s_stackTree);
        ((void (*)(void*))hkStackTracer_CallTree_dtor)(hkMultiThreadCheck_s_stackTree);
    }
    result = RefCountedObject_Release(hkMultiThreadCheck_s_stackTracer);
    criticalSection = hkMultiThreadCheck_m_criticalSection;
    hkMultiThreadCheck_s_stackTracer = 0;
    if (hkMultiThreadCheck_m_criticalSection) {
        DeleteCriticalSection(criticalSection);
        Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        result = ((__int64 (*)(hkMemoryAllocator*, LPCRITICAL_SECTION, int))(*(const hkMemoryAllocator_vtbl**)Value->heap)->blockFree)(Value->heap, criticalSection, 0x28);
        hkMultiThreadCheck_m_criticalSection = 0;
    }
    return result;
}
