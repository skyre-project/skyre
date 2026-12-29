// name: hkMultiThreadCheck::markForReadImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; under the global lock marks an unmarked object for reading, recursive or this object only)
// sub_140aa9870: lock-guarded state update on a 16-bit-flag object (enter CS, set dword state, leave CS)
#include "global_names.h"  // global names

namespace {
// Struct_140aa9870_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkMultiThreadCheck, field names from there)
struct Struct_140aa9870_a1 {
    unsigned int threadId;  // 00
    unsigned char _pad_4[0x4];
    unsigned short markCount;               // 08
    unsigned short markBitStack;               // 0A
};
static_assert(sizeof(Struct_140aa9870_a1) == 0xC, "Struct_140aa9870_a1 layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" void* DAT_14325a8f8;

extern "C" void sub_140aa9870(Struct_140aa9870_a1* a1, int a2) {
    if (!(a1->markCount & 0x8000)) {
        void* cs = hkMultiThreadCheck_m_criticalSection;
        if (cs) {
            EnterCriticalSection(cs);
            unsigned int x = a1->threadId;
            if (((x + 0x3F) & 0xFFFFFFCF) == 0 && x != 0xFFFFFFD1) {
                unsigned int v = 0xFFFFFFC1;
                if (a2 == 1)
                    v = 0xFFFFFFE1;
                a1->threadId = v;
            }
            a1->markBitStack *= 2;
            ++a1->markCount;
            LeaveCriticalSection(cs);
        }
    }
}
