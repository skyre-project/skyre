// name: GImageInfoBaseImpl::GImageInfoBaseImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared GImageInfoBaseImpl::GImageInfoBaseImpl(GTexture *))
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e6c260_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6c260_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6c260_a2) == 0x10, "Struct_140e6c260_a2 layout");
}

namespace {
// Struct_140e6c260_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GImageInfoBaseImpl at the same offsets
struct Struct_140e6c260_a1 {
    void* __vftable;                        // 00
    int RefCount;                          // 08
    unsigned char _pad_C[0x4];
    void* __vftable_10;                        // 10
    void* pTexture;                        // 18
    int TextureUsage;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e6c260_a1) == 0x28, "Struct_140e6c260_a1 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fc60[];
extern "C" char DAT_141a3fc98[];

extern "C" void* sub_140e6c260(Struct_140e6c260_a1* a1, volatile Struct_140e6c260_a2* a2) {
    a1->__vftable = GRefCountImplCore_vftable;
    a1->__vftable = GImageInfoBaseImpl_vftable;
    a1->__vftable_10 = GImageInfoBaseImpl_vftable_GTexture_ChangeHandler;
    a1->RefCount = 1;
    if (a2)
        _InterlockedExchangeAdd((volatile long*)a2->unk08, 1);
    *(volatile long**)&a1->pTexture = (volatile long*)a2;
    if (a2) {
        (*(void (**)(void*, void*))(*(char**)a2 + 0x50))((void*)a2, &a1->__vftable_10);
        a1->TextureUsage = 1;
        return a1;
    } else {
        a1->TextureUsage = 1;
        return a1;
    }
}
