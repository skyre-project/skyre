// name: GASFnCall::~GASFnCall  // src: SCALEFORM_SDK (called from a matched function 0.775, 2 matched callees agree; declared GASFnCall::~GASFnCall(void))
// sub_140cf3380: class dtor-like cleanup; resets vtable, releases handles at +0x18/+0x20 (flags +0x28), returns final vtable.
#include "types/GASFnCall.h"
#include "types/GRefCountBaseGC_323.h"
#include "global_names.h"

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char DAT_141a23588[];
extern "C" char DAT_141a23578[];

extern "C" void* sub_140cf3380(GASFnCall* self) {
    *(char**)self = GASFnCall_vftable;
    if (((unsigned char)self->ThisFunctionRef_Flags & 2) == 0) {
        GRefCountBaseGC_323* p = (GRefCountBaseGC_323*)self->ThisFunctionRef_Function;
        if (p) {
            unsigned r = p->RefCount;
            if (r & 0x3ffffff) {
                p->RefCount = r - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    self->ThisFunctionRef_Function = nullptr;
    if (((unsigned char)self->ThisFunctionRef_Flags & 1) == 0) {
        GRefCountBaseGC_323* q = (GRefCountBaseGC_323*)self->ThisFunctionRef_LocalFrame;
        if (q) {
            unsigned r = q->RefCount;
            if (r & 0x3ffffff) {
                q->RefCount = r - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
            }
        }
    }
    self->ThisFunctionRef_LocalFrame = nullptr;
    *(char**)self = GFxLogBase_GASFnCall_vftable;
    return GFxLogBase_GASFnCall_vftable;
}
