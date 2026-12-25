// name: hkMultiThreadCheck::unmarkForReadImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; under the global lock takes one mark off, unmarked at 0)
#include "global_names.h"  // global names

namespace {
// Struct_140aa99d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa99d0_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
};
static_assert(sizeof(Struct_140aa99d0_a1) == 0xC, "Struct_140aa99d0_a1 layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* cs);
extern "C" void* DAT_14325a8f8;

// Conditional critical-section-guarded refcount decrement on a1 (+8 word, +0xA word, +0 dword).
extern "C" void sub_140aa99d0(Struct_140aa99d0_a1* a1) {
    if (!(a1->unk08 & 0x8000)) {
        void* v2 = hkMultiThreadCheck_m_criticalSection;
        if (v2) {
            EnterCriticalSection(v2);
            a1->unk0A >>= 1;
            (a1->unk08)--;
            if (a1->unk08 == 0)
                a1->unk00 = 0xfffffff1;
            LeaveCriticalSection(v2);
        }
    }
}
