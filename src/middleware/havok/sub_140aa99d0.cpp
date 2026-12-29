// name: hkMultiThreadCheck::unmarkForReadImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; under the global lock takes one mark off, unmarked at 0)
#include "global_names.h"  // global names

namespace {
// Struct_140aa99d0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkMultiThreadCheck, field names from there)
struct Struct_140aa99d0_a1 {
    unsigned int threadId;  // 00
    unsigned char _pad_4[0x4];
    unsigned short markCount;               // 08
    unsigned short markBitStack;               // 0A
};
static_assert(sizeof(Struct_140aa99d0_a1) == 0xC, "Struct_140aa99d0_a1 layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* cs);
extern "C" void* DAT_14325a8f8;

// Conditional critical-section-guarded refcount decrement on a1 (+8 word, +0xA word, +0 dword).
extern "C" void sub_140aa99d0(Struct_140aa99d0_a1* a1) {
    if (!(a1->markCount & 0x8000)) {
        void* v2 = hkMultiThreadCheck_m_criticalSection;
        if (v2) {
            EnterCriticalSection(v2);
            a1->markBitStack >>= 1;
            (a1->markCount)--;
            if (a1->markCount == 0)
                a1->threadId = 0xfffffff1;
            LeaveCriticalSection(v2);
        }
    }
}
