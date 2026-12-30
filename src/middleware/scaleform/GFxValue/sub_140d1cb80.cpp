// name: GASActionBuffer::~GASActionBuffer  // src: GUESS (confidence: medium) (sets the vtable, drops the buffer data, frees the string table and destroys the base)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1cb80: destructor-like teardown; set vtable, release +0x30 object and +0x10 pointer, tail-call sub_140cf3100.
#include "types/Struct_140d1c1c0.h"
#include "types/GASActionBuffer.h"
#include "global_names.h"
// Opaque_140d1cb80_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d1cb80_v4;
struct Obj;
extern "C" char DAT_141a28cb0[];
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GArrayDataCC_dtor(void* p);  // 140d1c780
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void sub_140d1cb80(GASActionBuffer* self) {
    *(void**)self = GASActionBuffer_vftable;
    Struct_140d1c1c0* unk30 = (Struct_140d1c1c0*)self->emptyString;
    if ((unk30->unk10)-- == 1)
        GASStringNode_ReleaseNode((Obj*)unk30);
    GArrayDataCC_dtor(&self->Dictionary);
    Opaque_140d1cb80_v4* bufferData = (Opaque_140d1cb80_v4*)(*(void**)&self->pBufferData);
    if (bufferData)
        RefCountImpl_Release(bufferData);
    GRefCountImplCore_dtor_f3100((void**)self);
}
