// name: GASTextFieldObject::GetASCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648; declared GFxASCharacter * GASTextFieldObject::GetASCharacter(void))
#include "types/GFxASCharacter.h"
#include "types/GASTextFieldObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d91cf0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d91cf0_v1 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d91cf0_v1) == 0x10, "Struct_140d91cf0_v1 layout");
}

namespace {
// Struct_140d91cf0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d91cf0_v3 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d91cf0_v3) == 0x10, "Struct_140d91cf0_v3 layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140d91cf0: release handle at this+0x68; bump/recurse inner object or drop refcount and clear slot
extern "C" GFxASCharacter* sub_140d91cf0(GASTextFieldObject* self) {
    Struct_140d91cf0_v1* textField = (Struct_140d91cf0_v1*)self->pTextField;
    if (!textField)
        return nullptr;
    Struct_140d91cf0_v3* unk08 = (Struct_140d91cf0_v3*)textField->character;
    if (unk08) {
        int c = unk08->refCount + 1;
        unk08->refCount = c;
        c = unk08->refCount + 1;
        unk08->refCount = c;
        GRefCountNTSImpl_Release(unk08);
        GRefCountNTSImpl_Release(unk08);
        return (GFxASCharacter*)unk08;
    }
    if (--textField->refCount == 0) {
        GMemoryHeap* o = GMemory_pGlobalHeap;
        o->vtbl->Free(o, textField);
    }
    self->pTextField = 0;
    return nullptr;
}
