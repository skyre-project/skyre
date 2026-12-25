// name: hkMultiThreadCheck::unmarkForWriteImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; under the global lock takes one mark off, unmarked at 0)
// sub_140aa9a40: if flag 0x8000 at +8 is clear and the global CS pointer is set, enter CS, shift +0xA, decrement refcount at +8 (set [0] = 0xFFFFFFF1 on zero), leave CS.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa9a40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa9a40_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
};
static_assert(sizeof(Struct_140aa9a40_a1) == 0xC, "Struct_140aa9a40_a1 layout");
}

extern "C" void* DAT_14325a8f8;

extern "C" void sub_140aa9a40(Struct_140aa9a40_a1* a1) {
    if (!(a1->unk08 & 0x8000)) {
        void* v2 = hkMultiThreadCheck_m_criticalSection;
        if (v2) {
            EnterCriticalSection((LPCRITICAL_SECTION)v2);
            a1->unk0A >>= 1;
            if (--a1->unk08 == 0)
                a1->unk00 = 0xFFFFFFF1;
            LeaveCriticalSection((LPCRITICAL_SECTION)v2);
        }
    }
}
