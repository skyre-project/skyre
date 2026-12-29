// name: BSAudioObject::ReleaseRef  // src: GUESS (confidence: low) (clears refcounted ptr at self+0x18 and decrements its refcount, deleting when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_BSTempNodeManager_children_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSTempNodeManager_children_data {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140cd2750_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd2750_self {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140cd2750_self) == 0x20, "Struct_140cd2750_self layout");
}
// sub_140cd2750: release/swap refcounted ptr at +0x18 (via sub_140eec430 = RefHandleTable::BindSlotRef), then final release check
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* p);  // 140eec430

extern "C" long long sub_140cd2750(Struct_140cd2750_self* self /* src: GUESS (medium) */) {
    long long ret;  // src: GUESS (medium)
    long long heldRef;  // src: GUESS (medium)
    volatile long* oldRef;  // src: GUESS (medium)
    volatile long* lastRef;  // src: GUESS (medium)
    ret = (long long)self->unk18;
    if (ret) {
        // Take a temporary reference before the swap so the slot can be cleared safely.
        heldRef = (long long)self->unk18;
        _InterlockedIncrement((volatile long*)&((Struct_BSTempNodeManager_children_data*)ret)->unk08[0]);
        ret = QueueNiRefObjectForDeferredRelease(&heldRef);  // src: GUESS (low)
        if (heldRef) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)heldRef)->_refCount, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(long long))(*(const NiRefObject_vtbl**)heldRef)->DeleteThis)(heldRef);
        }
        oldRef = (volatile long*)self->unk18;
        if (oldRef) {
            // Clear the slot before dropping its reference so no other holder sees a freed object.
            self->unk18 = 0;
            ret = (unsigned int)_InterlockedExchangeAdd(oldRef + 2, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    lastRef = (volatile long*)self->unk18;
    if (lastRef) {
        if (_InterlockedExchangeAdd(lastRef + 2, -1) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)lastRef)->DeleteThis)(lastRef);
    }
    return ret;  // src: GUESS (low)
}
