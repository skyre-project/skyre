// name: GASMovieClipObject::GetASCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648; declared GFxASCharacter * GASMovieClipObject::GetASCharacter(void))
// sub_140d60730: acquire ref on *(a1+0x68)->+8 if set; else drop refcount of (a1+0x68) and clear slot.
#include "types/GFxASCharacter.h"
#include "types/GASMovieClipObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d60730_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d60730_v3 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d60730_v3) == 0x10, "Struct_140d60730_v3 layout");
}

namespace {
// Struct_140d60730_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d60730_v1 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d60730_v1) == 0x10, "Struct_140d60730_v1 layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxASCharacter* sub_140d60730(GASMovieClipObject* self) {
    Struct_140d60730_v1* sprite = (Struct_140d60730_v1*)self->pSprite;
    if (!sprite)
        return nullptr;
    Struct_140d60730_v3* unk08 = (Struct_140d60730_v3*)sprite->character;
    if (unk08) {
        *(volatile int*)&unk08->refCount += 1;
        *(volatile int*)&unk08->refCount += 1;
        GRefCountNTSImpl_Release(unk08);
        GRefCountNTSImpl_Release(unk08);
        return (GFxASCharacter*)unk08;
    }
    if (--sprite->refCount == 0) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, sprite);
    }
    self->pSprite = 0;
    return nullptr;
}
