// ClearArchiveRegistrationListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ClearArchiveRegistrationListener.h
#include "types/ClearArchiveRegistrationListener.h"
#include <windows.h>
#include <intrin.h>
#include "skd.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" void ReleaseAndClearEntries(void* a, void* b, int c);
extern "C" void EmptyFunction_c8180();
extern "C" char DAT_142077e40[];
extern "C" long DAT_1421a36b8;
namespace {
struct LockRelease {
    volatile long* p;
    // Releases the spin lock when the guard goes out of scope.
    __forceinline ~LockRelease() {
        *p = 0;
        _mm_mfence();
    }
};
}

// sub_1401b61e0  name: ClearArchiveRegistrationListener::ProcessEvent  // src: COMMONLIB (BSTEventSink<BSResource::ClearArchiveRegistryEvent>::ProcessEvent, slot 1 of vtable 1417f4e48 by the exe's RTTI)
// sub_1401b61e0: spin-lock acquire (Sleep(0) backoff), call sub_1401c56f0 under lock, release with mfence.
// static
BSEventNotifyControl ClearArchiveRegistrationListener::ProcessEvent() {
    SKD_FN(1401b61e0);
    // Spin until the lock word goes from 0 to 1, yielding between attempts.
    while (_InterlockedCompareExchange(&g_ClearArchiveRegistrationListener_ProcessEvent_data_2, 1, 0))
        Sleep(0);
    _mm_mfence();
    LockRelease guard = {&g_ClearArchiveRegistrationListener_ProcessEvent_data_2};  // src: GUESS (high)
    // Under the lock; sub_1401c56f0 is ReleaseAndClearEntries (known name, comment only).
    ReleaseAndClearEntries(g_ClearArchiveRegistrationListener_ProcessEvent_data, (void*)EmptyFunction_c8180, 0);
    return BSEventNotifyControl::kContinue;
}
