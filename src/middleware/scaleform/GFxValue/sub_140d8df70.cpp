// name: GAutoPtr<GFxEditTextCharacter::CSSHolder>::~GAutoPtr  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.986, 1 matched callees agree; declared GAutoPtr<GFxEditTextCharacter::CSSHolder>::~GAutoPtr<GFxEditTextCharacter::CSSHolder>(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8df70_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8df70_v1 {
    char* heldObject;                        // 00  src: GUESS (low)
    unsigned char elements[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8df70_v1) == 0x10, "Struct_140d8df70_v1 layout");
}

namespace {
// Struct_140d8df70_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8df70_v3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d8df70_v3) == 0x18, "Struct_140d8df70_v3 layout");
}

namespace {
// Struct_140d8df70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8df70_a1 {
    void* ownedData;                        // 00  src: GUESS (low)
    char isOwner;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d8df70_a1) == 0x10, "Struct_140d8df70_a1 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GArrayDataBase_dtor_8df00(char* self);  // 140d8df00
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140d8df70: conditional release of owned object at a1->p (flag at a1+8), then global vtable dispatch
extern "C" void sub_140d8df70(Struct_140d8df70_a1* self) {
    Struct_140d8df70_v1* unk00 = (Struct_140d8df70_v1*)self->ownedData;
    if (unk00) {
        if (self->isOwner) {
            self->isOwner = 0;
            GArrayDataBase_dtor_8df00((char*)&unk00->elements);
            Struct_140d8df70_v3* object = (Struct_140d8df70_v3*)unk00->heldObject;
            if (object) {
                unsigned unk10 = object->refCount;
                if (unk10 & 0x3ffffff) {
                    object->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                }
            }
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
        }
        self->ownedData = 0;
        self->isOwner = 0;
    } else {
        self->isOwner = 0;
    }
}
