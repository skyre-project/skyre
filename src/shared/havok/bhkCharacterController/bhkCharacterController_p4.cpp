// bhkCharacterController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterController.h
#include "types/hkpWorldObject.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkCharacterController.h"
extern "C" void sub_1410481e0(hkpWorldObject*, BSFadeNode*, int);
extern "C" void bhkWorldObject_SetAVObject(void*, NiAVObject*, int);  // 141047f70

// sub_141064ae0  name: bhkCharacterController::SetNiObject  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; bhkCharacterController::SetNiObject: sets a node as the property of the controller's body and of its second one; called with null when the 3D goes away)
// sub_141064ae0 -- virtual slot 0x80 (GetBodyImpl) returns a sub-object; forward `arg` to it via sub_1410481e0,
// and to the optional child at this+0x270 via sub_141047f70.
void bhkCharacterController::SetNiObject(BSFadeNode* arg /* src: GUESS (low) */) {
    SKD_FN(141064ae0);
    hkpWorldObject* body = this->GetBodyImpl();  // src: GUESS (medium) slot 0x80 = GetBodyImpl
    sub_1410481e0(body, arg, 0);
    if (this->collisionBox) bhkWorldObject_SetAVObject(this->collisionBox, arg, 0);
}
