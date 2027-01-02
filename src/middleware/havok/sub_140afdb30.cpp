// name: hkbAttachmentManager::removeConstraint  // src: GUESS (confidence: medium) (takes the constraint of an attachment out of the world)
// Takes the constraint of an attachment out of the world and lets go of it.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpConstraintInstance.h"
#include "havok_attachment.h"
#include "havok_object.h"

struct hkpWorld;
extern "C" void hkpWorld_lock(hkpWorld* world);  // 140b58b50: lock
extern "C" void hkpWorld_unlock(hkpWorld* world);  // 140b58b80: unlock
extern "C" bool* hkpWorld_removeConstraint(hkpWorld* world, bool* wasRemoved, hkpConstraintInstance* constraint);  // 140b55a60: removeConstraint

extern "C" void sub_140afdb30(hkbAttachmentManager* self, hkpWorld* world, havok::AttachmentInstance* attachment) {
    if (!attachment->constraint) return;
    if (world && attachment->constraint->owner) {
        hkpWorld_lock(world);
        bool wasRemoved;
        hkpWorld_removeConstraint(world, &wasRemoved, attachment->constraint);
        hkpWorld_unlock(world);
    }
    hkReferencedObject_RemoveReference(attachment->constraint);
    attachment->constraint = nullptr;
}
