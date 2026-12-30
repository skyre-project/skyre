// name: GASActionBuffer::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.681))
// locals: src: GUESS (confidence: medium) (named from their use)
// Object teardown: reset vtable, release refcount at +0x30, clean members, optional free (flags bit0/bit2).
#include "types/Struct_140d1c1c0.h"
#include "types/GMemoryHeap.h"
#include "types/GASActionBuffer.h"
#include "global_names.h"  // global names
// Opaque_140d1d250_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d1d250_v6;
struct Obj;
extern "C" char DAT_141a28cb0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GArrayDataCC_dtor(void* p);  // 140d1c780
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" GASActionBuffer* sub_140d1d250(GASActionBuffer* self, char flags) {
    *(void**)self = GASActionBuffer_vftable;
    Struct_140d1c1c0* unk30 = (Struct_140d1c1c0*)self->emptyString;
    if (--unk30->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)unk30);
    GArrayDataCC_dtor(&self->Dictionary);
    Opaque_140d1d250_v6* bufferData = (Opaque_140d1d250_v6*)(*(void**)&self->pBufferData);
    if (bufferData)
        RefCountImpl_Release(bufferData);
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x40);
    }
    return self;
}
