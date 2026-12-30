// name: GASActionBuffer::GASActionBuffer  // src: SCALEFORM_SDK (called from a matched function 0.891; declared GASActionBuffer::GASActionBuffer(GASStringContext *,GASActionBufferData *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1c1c0: GRefCountImplCore-style ctor (vtbl, refcnt=1, addref a3, copy a2->+0x10 with addref, state=-1)
#include "types/GASActionBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1c1c0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c1c0_v6 {
    unsigned char _pad_0[0x10];
    void* emptyString;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c1c0_v6) == 0x18, "Struct_140d1c1c0_v6 layout");
}

namespace {
// Struct_140d1c1c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c1c0_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c1c0_v7) == 0x18, "Struct_140d1c1c0_v7 layout");
}
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a28cb0[];

extern "C" GASActionBuffer* sub_140d1c1c0(GASActionBuffer* self, void** stringContext, char* pbufferData) {
    *(void* volatile*)self = GRefCountImplCore_vftable;
    *(void**)self = GASActionBuffer_vftable;
    self->RefCount = 1;
    if (pbufferData)
        RefCountImpl_AddRef(pbufferData);
    *(void**)&self->pBufferData = pbufferData;
    Struct_140d1c1c0_v6* globalContext = (Struct_140d1c1c0_v6*)*stringContext;
    self->Dictionary = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    Struct_140d1c1c0_v7* unk10 = (Struct_140d1c1c0_v7*)globalContext->emptyString;
    self->emptyString = unk10;
    ++unk10->refCount;
    self->DeclDictProcessedAt = -1;
    return self;
}
