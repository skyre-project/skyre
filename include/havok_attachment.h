// havok_attachment.h -- things attached to characters (hkbAttachmentManager): bodies that are steered, or held by a constraint.
// Names src: HAVOK_SDK (hkbAttachmentInstance, hkbHandle, AttachmentType) and GUESS (confidence: medium) for the layout (how retail uses it)
#pragma once
#include <stddef.h>
#include "types/hkbAttachmentSetup.h"
#include "types/hkbHandle.h"

struct hkpConstraintInstance;

namespace havok {

enum AttachmentType { kKeyframeRigidBody = 0, kBallSocketConstraint = 1, kRagdollConstraint = 2, kSetWorldFromModel = 3 };

struct AttachmentInstance {
    hkbAttachmentSetup* setup;          // 00
    hkbHandle attacher;                 // 08
    hkbHandle attachee;                 // 38
    float timeAttached;                 // 68
    unsigned int pad6C;                 // 6C
    hkpConstraintInstance* constraint;  // 70
};
static_assert(offsetof(AttachmentInstance, attachee) == 0x38, "AttachmentInstance layout");
static_assert(offsetof(AttachmentInstance, constraint) == 0x70, "AttachmentInstance layout");

}  // namespace havok

struct hkbAttachmentManager {
    clib::hkArrayOf<havok::AttachmentInstance*> attachments;  // 00
};
