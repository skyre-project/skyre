// name: hkMultiThreadCheck::markForReadImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; under the global lock marks an unmarked object for reading, recursive or this object only)
// sub_140aa9870: lock-guarded state update on a 16-bit-flag object (enter CS, set dword state, leave CS)
#include "global_names.h"  // global names
#include "types/_nested.h"

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" void* DAT_14325a8f8;

extern "C" void sub_140aa9870(clib::hkMultiThreadCheck* check /* src: GUESS (high) */, int a2) {
    if (!(check->markCount & 0x8000)) {
        void* cs = hkMultiThreadCheck_m_criticalSection;
        if (cs) {
            EnterCriticalSection(cs);
            unsigned int x = check->threadId;
            if (((x + 0x3F) & 0xFFFFFFCF) == 0 && x != 0xFFFFFFD1) {
                unsigned int v = 0xFFFFFFC1;
                if (a2 == 1)
                    v = 0xFFFFFFE1;
                check->threadId = v;
            }
            check->markBitStack *= 2;
            ++check->markCount;
            LeaveCriticalSection(cs);
        }
    }
}
