// name: hkMultiThreadCheck::unmarkForReadImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; under the global lock takes one mark off, unmarked at 0)
#include "global_names.h"  // global names
#include "types/_nested.h"

extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* cs);
extern "C" void* DAT_14325a8f8;

// Conditional critical-section-guarded refcount decrement on check (+8 word, +0xA word, +0 dword).
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140aa99d0(clib::hkMultiThreadCheck* check /* src: GUESS (high) */) {
    if (!(check->markCount & 0x8000)) {
        void* criticalSection = hkMultiThreadCheck_m_criticalSection;
        if (criticalSection) {
            EnterCriticalSection(criticalSection);
            check->markBitStack >>= 1;
            (check->markCount)--;
            if (check->markCount == 0)
                check->threadId = 0xfffffff1;
            LeaveCriticalSection(criticalSection);
        }
    }
}
