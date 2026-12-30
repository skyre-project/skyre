// name: GASTextFieldObject::~GASTextFieldObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.870, 1 matched callees agree; declared GASTextFieldObject::~GASTextFieldObject(void))
// sub_140d8e120: sets two vtable pointers, releases a manager-owned refcounted handle, then tail-calls the base cleanup sub_140d116d0.
#include "types/GMemoryHeap.h"
#include "types/GASTextFieldObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8e120_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8e120_p {
    unsigned int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140d8e120_p) == 0x8, "Struct_140d8e120_p layout");
}
extern "C" char DAT_141a2f730[];
extern "C" char DAT_141a2f778[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0

extern "C" void sub_140d8e120(GASTextFieldObject* self) {
    *(char**)self = GASTextFieldObject_vftable;
    self->unk20 = GASTextFieldObject_vftable_GASObjectInterface;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pIMECompositionStringStyles);
    Struct_140d8e120_p* p = (Struct_140d8e120_p*)self->pTextField;
    if (p) {
        if (--p->refCount == 0)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
    }
    return GASObject_dtor((char*)self);
}
