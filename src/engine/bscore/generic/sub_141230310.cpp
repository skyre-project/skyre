// name: `anonymous namespace'::SkipJumpNode::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IMovementQueryPathFollowing::INodeVisitor; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "types/MovementMessage.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/_A0x9d0d3146__SkipJumpNode.h"
#include <intrin.h>

namespace {
// Struct_141230310_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141230310_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141230310_refObj) == 0x10, "Struct_141230310_refObj layout");
}
// sub_141230310: float-threshold gated dispatch; forwards to sub_1411b6ae0 (Rec::operator=) and copies 3 dwords, or validates an object via vfunc+8 and sets a state byte.
struct Rec;
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" char BSPathingNode_GetActionAtNode(void* self, void* slot);  // 1412041b0
extern "C" int MovementMessageJump_GetClassType();  // 14121b360

extern "C" int sub_141230310(_A0x9d0d3146__SkipJumpNode* self /* src: GUESS (medium) */, unsigned int* src /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */, float threshold /* src: GUESS (medium) */) {
    if (self->lastNodeWasJump) {
        if (threshold > self->targetDistance) {
            BSPathingLocation_assign(self->outLocation, src);
            unsigned int* dstRec = (unsigned int*)self->outDirection;  // src: GUESS (medium)
            dstRec[0] = src[0xE];
            dstRec[1] = src[0xF];
            dstRec[2] = src[0x10];
            return 0;
        }
        self->lastNodeWasJump = 0;
        return 1;
    }
    if (threshold > self->targetDistance)
        return 0;
    Struct_141230310_refObj* refObj = 0;  // src: GUESS (medium)
    bool isValid = false;  // src: GUESS (medium)
    if (BSPathingNode_GetActionAtNode(src, &refObj)) {
        // vfunc+8 returns the object's kind; compared against the expected message kind
        int objKind = ((MovementMessage*)refObj)->GetType();  // src: GUESS (medium)
        if (objKind == MovementMessageJump_GetClassType())
            isValid = true;
    }
    self->lastNodeWasJump = isValid;
    char* heldObj = (char*)refObj;  // src: GUESS (medium)
    if (refObj) {
        // refcount decrement; the last reference releases the object via vfunc+0
        if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
            ((PolymorphicObject*)heldObj)->DeletingDtor(1);
    }
    return 1;
}
