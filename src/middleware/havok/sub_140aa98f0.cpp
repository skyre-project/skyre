// name: hkMultiThreadCheck::markForWriteImpl  // src: FO4_PDB (hkMultiThreadCheck::markForWriteImpl, loose hash (mnemonics + operand kinds), unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa98f0: if flag 0x8000 at +8 is clear and global CS exists, enter CS, bump/shift word at +0xA, conditionally store call result, leave CS.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa98f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa98f0_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140aa98f0_a1) == 0x10, "Struct_140aa98f0_a1 layout");
}

extern "C" void* DAT_14325a8f8;
extern "C" unsigned long long hkThread_getMyThreadId();  // 140ab37b0

extern "C" void sub_140aa98f0(Struct_140aa98f0_a1* p) {
    Struct_140aa98f0_a1* multiThreadCheck = p;
    if (!(multiThreadCheck->unk08 & 0x8000)) {
        void* v2 = hkMultiThreadCheck_m_criticalSection;
        if (v2) {
            EnterCriticalSection((CRITICAL_SECTION*)v2);
            int myThreadId = hkThread_getMyThreadId();
            unsigned short unk0A = multiThreadCheck->unk0A;
            ++multiThreadCheck->unk08;
            bool isDisabled = multiThreadCheck->unk00 == -15;
            multiThreadCheck->unk0A = (2 * unk0A) | 1;
            if (isDisabled)
                multiThreadCheck->unk00 = myThreadId;
            LeaveCriticalSection((CRITICAL_SECTION*)v2);
        }
    }
}
