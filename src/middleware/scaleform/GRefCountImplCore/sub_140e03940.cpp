// name: GFxLineStyle::GFxLineStyle(const GFxLineStyle&)  // src: GUESS (confidence: medium) (copies width, flags and colour and makes a copy of the complex fill when there is one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e03940: copy-constructs a 0x20-byte object with an optional 0x38-byte heap sub-object
#include "types/GMemoryHeap.h"
#include "types/Struct_140e03710.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e03940_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e03940_self {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x2];
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x2];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140e03940_self) == 0x20, "Struct_140e03940_self layout");
}

namespace {
// Struct_140e03940_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e03940_src {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x2];
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x2];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140e03940_src) == 0x20, "Struct_140e03940_src layout");
}

namespace {
struct RefObj;
}

extern "C" char DAT_141a3c850[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" char* GFxFillStyle_ctor_03710(char* self, char* a2);  // 140e03710

extern "C" void* sub_140e03940(Struct_140e03940_self* elem /* src: GUESS (low) */, Struct_140e03940_src* sourceStyle /* src: GUESS (medium) */) {
    Struct_140e03940_self* self = elem;
    Struct_140e03940_src* src = sourceStyle;
    char* unk10 = nullptr;
    self->unk10 = nullptr;
    self->unk00 = GFxLineStyle_vftable;
    self->unk08 = src->unk08;
    self->unk0C = src->unk0C;
    _ReadWriteBarrier();
    Struct_140e03710* object = (Struct_140e03710*)self->unk10;
    self->unk18 = src->unk18;
    self->unk1C = src->unk1C;
    if (object) {
        if (((unsigned char)object->unk00 & 0x10) != 0) {
            RefObj* unk08 = (RefObj*)object->unk08;
            if (unk08)
                RefCountImpl_Release(unk08);
        }
        if (object->unk10 == 0) {
            void** unk18 = (void**)object->unk18;
            if (unk18)
                GFxResource_Release_07fb0(unk18);
        }
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        mm->vtbl->Free(mm, object);
        self->unk10 = nullptr;
    }
    if (src->unk10) {
        GMemoryHeap* mm2 = GMemory_pGlobalHeap;
        char* memory = (char*)mm2->vtbl->Alloc_A(mm2, 0x38, 0);
        if (memory)
            unk10 = GFxFillStyle_ctor_03710(memory, (char*)src->unk10);
        self->unk10 = unk10;
    }
    return elem;
}
