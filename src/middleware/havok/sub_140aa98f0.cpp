// name: hkMultiThreadCheck::markForWriteImpl  // src: FO4_PDB (hkMultiThreadCheck::markForWriteImpl, loose hash (mnemonics + operand kinds), unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa98f0: if flag 0x8000 at +8 is clear and global CS exists, enter CS, bump/shift word at +0xA, conditionally store call result, leave CS.
#include <windows.h>
#include "global_names.h"  // global names
#include "types/_nested.h"


extern "C" void* DAT_14325a8f8;
extern "C" unsigned long long hkThread_getMyThreadId();  // 140ab37b0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140aa98f0(clib::hkMultiThreadCheck* p) {
    clib::hkMultiThreadCheck* multiThreadCheck = p;
    if (!(multiThreadCheck->markCount & 0x8000)) {
        void* criticalSection = hkMultiThreadCheck_m_criticalSection;
        if (criticalSection) {
            EnterCriticalSection((CRITICAL_SECTION*)criticalSection);
            int myThreadId = hkThread_getMyThreadId();
            unsigned short unk0A = multiThreadCheck->markBitStack;
            ++multiThreadCheck->markCount;
            bool isDisabled = multiThreadCheck->threadId == -15;
            multiThreadCheck->markBitStack = (2 * unk0A) | 1;
            if (isDisabled)
                multiThreadCheck->threadId = myThreadId;
            LeaveCriticalSection((CRITICAL_SECTION*)criticalSection);
        }
    }
}
