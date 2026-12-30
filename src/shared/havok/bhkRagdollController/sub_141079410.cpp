// name: bhkRagdollController::GetCapsuleBoneShapeInfo  // src: LE_MAP (matched by reading the code, confidence: high: bone node to collision body to shape, returns its cinfo; InitFootIK reads the radius; LE map)
#include "types/NiCollisionObject.h"
#include "types/bhkRefObject.h"
#include "types/NiNode.h"

namespace {
// Struct_141079410_hkBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079410_hkBody {
    unsigned char _pad_0[0x10];
    long long rootRigidBody;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141079410_hkBody) == 0x18, "Struct_141079410_hkBody layout");
}
struct Node1402fa190;
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self);

// Walks refr -> sub_141052030 -> sub_1402fa190 -> +0x10 -> +0x20 -> ptr -> +0x10 and calls vslot 0x178 on it.
extern "C" long long sub_141079410(char* unusedArg /* src: GUESS (high) */, NiNode* refr /* src: GUESS (medium) */) {
    NiCollisionObject* foundCollision;  // src: GUESS (low)
    bhkRefObject* collisionObject;  // src: GUESS (medium)
    long long bodyPtr;  // src: GUESS (low)
    char* bodyEntry;  // src: GUESS (low)
    Struct_141079410_hkBody* hkBody;  // src: GUESS (low)
    long long rootRigidBody;  // src: GUESS (low)
    char outState;  // src: GUESS (medium)
    (void)unusedArg;
    if (!refr)
        goto L9;
    foundCollision = (NiCollisionObject*)refr->FindCollisionObject();
    if (!foundCollision)
        goto L9;
    collisionObject = (bhkRefObject*)bhkCollisionObject_func(foundCollision);
    if (!collisionObject)
        goto L9;
    bodyPtr = (long long)collisionObject->referencedObject;
    bodyEntry = (char*)(bodyPtr + 0x20);
    if (!bodyPtr)
        bodyEntry = 0;
    if (bodyEntry && (hkBody = (Struct_141079410_hkBody*)*(long long*)bodyEntry) != 0)
        rootRigidBody = hkBody->rootRigidBody;
    else
    L9:
        rootRigidBody = 0;
    if (rootRigidBody)
        return (*(long long (**)(void*, char*))(*(char**)rootRigidBody + 0x178))((void*)rootRigidBody, &outState);
    return 0;
}
