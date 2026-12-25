// name: GFxMeshCache::ClearKillList  // src: SCALEFORM_SDK (called from a matched function 0.906, 1 matched callees agree; declared void GFxMeshCache::ClearKillList(void))
// sub_140df1c30: lock a1+0xB8, drain the pending list at a1+0xB0 via sub_140df22c0, then unlock.
#include <windows.h>

namespace {
// Struct_140df1c30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1c30_a1 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];           // A8  src: SHAPE (embedded object: address only)
    char* unkB0;                        // B0
    unsigned char unkB8[0x8];           // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df1c30_a1) == 0xC0, "Struct_140df1c30_a1 layout");
}

namespace {
// Struct_140df1c30_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1c30_i {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    char* unk38;                        // 38
};
static_assert(sizeof(Struct_140df1c30_i) == 0x40, "Struct_140df1c30_i layout");
}

extern "C" void GFxMeshCache_deleteMeshSet(void* self, void* node);  // 140df22c0

extern "C" void sub_140df1c30(Struct_140df1c30_a1* a1) {
    EnterCriticalSection((LPCRITICAL_SECTION)&a1->unkB8);
    while (a1->unkB0 != (char*)&a1->unkA8) {
        for (Struct_140df1c30_i* i = (Struct_140df1c30_i*)a1->unkB0; i->unk38 != (char*)&i->unk20; GFxMeshCache_deleteMeshSet(a1, i->unk38));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&a1->unkB8);
}
