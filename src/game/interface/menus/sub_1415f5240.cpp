// name: ReleaseOwnedObject  // src: GUESS (confidence: low) (clears flag at +0xa4 and releases and nulls the pointer at +0xd8 via sub_140cf3270)
#include "skd_ints.h"
// Conditionally releases the object at this+0xd8 and clears the flag at this+0xa4.

namespace {
// Struct_1415f5240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f5240_self {
    unsigned char _pad_0[0xA4];
    int unkA4;  // A4
    unsigned char _pad_A8[0x30];
    long long unkD8;  // D8
};
static_assert(sizeof(Struct_1415f5240_self) == 0xE0, "Struct_1415f5240_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" __int64 sub_1415f5240(Struct_1415f5240_self* self /* src: GUESS (high) */) {
    s64 status;  // src: GUESS (low) (uninitialised on the fall-through path, kept as-is)
    if (self->unkA4) {
        __int64 heldObject = self->unkD8;  // src: GUESS (medium)
        if (heldObject)
            GRefCountNTSImpl_Release((void*)heldObject);
        self->unkD8 = 0;
        self->unkA4 = 0;
        return 0;
    }
    return status;  // src: GUESS (low)
}
