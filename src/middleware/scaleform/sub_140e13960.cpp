// name: GWaitCondition::GWaitCondition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; declared GWaitCondition::GWaitCondition(void))
// sub_140e13960 -- allocate a 0x40-byte object (ctor sub_140d6eb10), zero +0x28..+0x38, store pointer in *out
#include "mem_tag_ref_rwlock_guards.h"
#include "types/GWaitCondition.h"
#include "types/GWaitConditionImpl.h"

extern "C" void GLock_ctor(void* p, int a);  // 140d6eb10

extern "C" GWaitCondition* sub_140e13960(GWaitCondition* out /* src: SCALEFORM_SDK (GWaitCondition::GWaitCondition this: Include layout, pImpl at +0) */) {
    GWaitConditionImpl* p = (GWaitConditionImpl*)GAlloc(0x40);
    if (p != 0) {
        GLock_ctor(p, 0);
        p->freeEvents = 0;
        p->unk38 = 0;
        p->queueHead = 0;
        out->pImpl = p;
        return out;
    }
    out->pImpl = 0;
    return out;
}
