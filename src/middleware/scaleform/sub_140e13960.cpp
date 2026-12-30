// name: GWaitCondition::GWaitCondition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; declared GWaitCondition::GWaitCondition(void))
// sub_140e13960 -- allocate a 0x40-byte object (ctor sub_140d6eb10), zero +0x28..+0x38, store pointer in *out
#include "mem_tag_ref_rwlock_guards.h"
#include "types/GWaitCondition.h"
#include "types/GWaitConditionImpl.h"

namespace {
// Struct_140e13960_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13960_p {
    unsigned char _pad_0[0x28];
    long long freeList;                    // 28  src: GUESS (medium)
    long long queueHead;                    // 30  src: GUESS (medium)
    long long queueTail;                    // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e13960_p) == 0x40, "Struct_140e13960_p layout");
}
extern "C" void GLock_ctor(void* p, int a);  // 140d6eb10

extern "C" GWaitCondition* sub_140e13960(GWaitCondition* out /* src: SCALEFORM_SDK (GWaitCondition::GWaitCondition this: Include layout, pImpl at +0) */) {
    Struct_140e13960_p* p = (Struct_140e13960_p*)GAlloc(0x40);
    if (p != 0) {
        GLock_ctor(p, 0);
        p->freeList = 0;
        p->queueTail = 0;
        p->queueHead = 0;
        out->pImpl = (GWaitConditionImpl*)p;
        return out;
    }
    out->pImpl = 0;
    return out;
}
