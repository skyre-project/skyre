// name: GFxFontCacheManager::SetEventHandler  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140e70560: if a1->[0x58] is non-null, call sub_140e9f780(obj+0x90, a2) under the critical section at obj+0xeb0.
#include <windows.h>

namespace {
// Struct_140e70560_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e70560_v2 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0xE20];         // 90  src: SHAPE (embedded object: address only)
    unsigned char unkEB0[0x8];          // EB0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e70560_v2) == 0xEB8, "Struct_140e70560_v2 layout");
}

namespace {
// Struct_140e70560_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxFontCacheManager, field names from there)
struct Struct_140e70560_a1 {
    unsigned char _pad_0[0x58];
    char* pCache;  // 58
};
static_assert(sizeof(Struct_140e70560_a1) == 0x60, "Struct_140e70560_a1 layout");
}

extern "C" void sub_140e9f780(char* a, char* b);

extern "C" void sub_140e70560(Struct_140e70560_a1* self, char* a2) {
    Struct_140e70560_v2* unk58 = (Struct_140e70560_v2*)self->pCache;
    if (unk58) {
        EnterCriticalSection((LPCRITICAL_SECTION)&unk58->unkEB0);
        sub_140e9f780((char*)&unk58->unk90, a2);
        LeaveCriticalSection((LPCRITICAL_SECTION)&unk58->unkEB0);
    }
}
