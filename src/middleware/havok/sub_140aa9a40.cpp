// name: hkMultiThreadCheck::unmarkForWriteImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; under the global lock takes one mark off, unmarked at 0)
// sub_140aa9a40: if flag 0x8000 at +8 is clear and the global CS pointer is set, enter CS, shift +0xA, decrement refcount at +8 (set [0] = 0xFFFFFFF1 on zero), leave CS.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa9a40_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkMultiThreadCheck, field names from there)
struct Struct_140aa9a40_a1 {
    unsigned int threadId;  // 00
    unsigned char _pad_4[0x4];
    unsigned short markCount;               // 08
    unsigned short markBitStack;               // 0A
};
static_assert(sizeof(Struct_140aa9a40_a1) == 0xC, "Struct_140aa9a40_a1 layout");
}

extern "C" void* DAT_14325a8f8;

extern "C" void sub_140aa9a40(Struct_140aa9a40_a1* a1) {
    if (!(a1->markCount & 0x8000)) {
        void* v2 = hkMultiThreadCheck_m_criticalSection;
        if (v2) {
            EnterCriticalSection((LPCRITICAL_SECTION)v2);
            a1->markBitStack >>= 1;
            if (--a1->markCount == 0)
                a1->threadId = 0xFFFFFFF1;
            LeaveCriticalSection((LPCRITICAL_SECTION)v2);
        }
    }
}
