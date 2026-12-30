// name: GASFnCall::~GASFnCall  // src: SCALEFORM_SDK (called from a matched function 0.775, 2 matched callees agree; declared GASFnCall::~GASFnCall(void))
// sub_140cf3380: class dtor-like cleanup; resets vtable, releases handles at +0x18/+0x20 (flags +0x28), returns final vtable.
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140cf3380_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf3380_p {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf3380_p) == 0x18, "Struct_140cf3380_p layout");
}

namespace {
// Struct_140cf3380_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf3380_q {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf3380_q) == 0x18, "Struct_140cf3380_q layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char DAT_141a23588[];
extern "C" char DAT_141a23578[];

extern "C" void* sub_140cf3380(GASFnCall* self) {
    *(char**)self = GASFnCall_vftable;
    if (((unsigned char)self->ThisFunctionRef_Flags & 2) == 0) {
        Struct_140cf3380_p* p = (Struct_140cf3380_p*)self->ThisFunctionRef_Function;
        if (p) {
            unsigned r = p->refCount;
            if (r & 0x3ffffff) {
                p->refCount = r - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    self->ThisFunctionRef_Function = nullptr;
    if (((unsigned char)self->ThisFunctionRef_Flags & 1) == 0) {
        Struct_140cf3380_q* q = (Struct_140cf3380_q*)self->ThisFunctionRef_LocalFrame;
        if (q) {
            unsigned r = q->refCount;
            if (r & 0x3ffffff) {
                q->refCount = r - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
            }
        }
    }
    self->ThisFunctionRef_LocalFrame = nullptr;
    *(char**)self = GFxLogBase_GASFnCall_vftable;
    return GFxLogBase_GASFnCall_vftable;
}
