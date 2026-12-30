// name: GASPrototype<GASTextFieldObject, GASEnvironment>::~GASPrototype  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.855, 2 matched callees agree; declared GASPrototype<GASTextFieldObject,GASEnvironment>::~GASPrototype<GASTextFieldObject,GASEnvironment>(void))
// sub_140d8dd60: vtable reset, sub-object teardown, refcount release, tail-call to base cleanup
#include "types/GASPrototype_GASTextFieldObject_GASEnvironment.h"
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "global_names.h"  // global names
// Opaque_140d8dd60_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8dd60_v3;

struct Rec;

extern "C" char DAT_141a2f820[];
extern "C" char DAT_141a2f868[];
extern "C" char DAT_141a2f910[];
extern "C" char DAT_141a2f730[];
extern "C" char DAT_141a2f778[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8dd60(GASPrototype_GASTextFieldObject_GASEnvironment* self) {
    self->unk00 = DAT_141a2f820;
    self->unk20 = DAT_141a2f868;
    self->unk78 = DAT_141a2f910;
    GASPrototypeBase_dtor((Rec*)&self->unk78);
    Opaque_140d8dd60_v3* dataBuf = (Opaque_140d8dd60_v3*)(self->unk70);
    self->unk00 = GASTextFieldObject_vftable;
    self->unk20 = GASTextFieldObject_vftable_GASObjectInterface;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, dataBuf);
    int* p = (int*)self->unk68;
    if (p) {
        if ((*p)-- == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
    }
    GASObject_dtor((char*)self);
}
