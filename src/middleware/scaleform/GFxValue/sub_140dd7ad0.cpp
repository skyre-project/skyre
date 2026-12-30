// name: GASButtonObject::GetASCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648; declared GFxASCharacter * GASButtonObject::GetASCharacter(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd7ad0: release a refcounted holder at a1+0x68; returns the inner object (+8) with an extra ref, or 0.
#include "types/GASButtonObject.h"
#include "types/GFxASCharacter.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd7ad0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd7ad0_v3 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd7ad0_v3) == 0x10, "Struct_140dd7ad0_v3 layout");
}

namespace {
// Struct_140dd7ad0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd7ad0_v1 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd7ad0_v1) == 0x10, "Struct_140dd7ad0_v1 layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxASCharacter* sub_140dd7ad0(GASButtonObject* self) {
    Struct_140dd7ad0_v1* object = (Struct_140dd7ad0_v1*)(*(char**)&self->pButton);
    if (!object)
        return nullptr;
    Struct_140dd7ad0_v3* unk08 = (Struct_140dd7ad0_v3*)object->character;
    if (unk08) {
        void* character = unk08;
        (*(volatile int*)&unk08->refCount)++;
        (*(volatile int*)&unk08->refCount)++;
        GRefCountNTSImpl_Release(character);
        GRefCountNTSImpl_Release(unk08);
        return (GFxASCharacter*)unk08;
    }
    if (--object->refCount == 0) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, object);
    }
    *(void**)&self->pButton = 0;
    return nullptr;
}
