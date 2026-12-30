// name: hkMultiThreadCheck::unmarkForWriteImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; under the global lock takes one mark off, unmarked at 0)
// sub_140aa9a40: if flag 0x8000 at +8 is clear and the global CS pointer is set, enter CS, shift +0xA, decrement refcount at +8 (set [0] = 0xFFFFFFF1 on zero), leave CS.
#include <windows.h>
#include "global_names.h"  // global names
#include "types/_nested.h"


extern "C" void* DAT_14325a8f8;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140aa9a40(clib::hkMultiThreadCheck* check /* src: GUESS (high) */) {
    if (!(check->markCount & 0x8000)) {
        void* criticalSection = hkMultiThreadCheck_m_criticalSection;
        if (criticalSection) {
            EnterCriticalSection((LPCRITICAL_SECTION)criticalSection);
            check->markBitStack >>= 1;
            if (--check->markCount == 0)
                check->threadId = 0xFFFFFFF1;
            LeaveCriticalSection((LPCRITICAL_SECTION)criticalSection);
        }
    }
}
