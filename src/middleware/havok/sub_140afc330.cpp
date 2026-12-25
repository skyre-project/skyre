// name: hkbAttachmentManager::update  // src: FO4_PDB (hkbAttachmentManager::update, exact hash of the masked bytes, unique on both sides)
// Moves the attachments on by a time step. With `fixUp` it only corrects the characters that are placed by what they hold.
#include "havok_attachment.h"

extern "C" void hkbAttachmentManager_updateKeyframedRigidBody(const hkbAttachmentManager* self, float timestep, havok::AttachmentInstance* attachment, const void* characters);  // 140afc530
extern "C" void hkbAttachmentManager_updateSetWorldFromModel(const hkbAttachmentManager* self, float timestep, havok::AttachmentInstance* attachment, const void* characters, bool fixUp);  // 140afc710

extern "C" void sub_140afc330(const hkbAttachmentManager* self, float timestep, const void* characters, bool fixUp) {
    const int count = self->attachments.size;
    for (int i = 0; i < count; ++i) {
        havok::AttachmentInstance* attachment = self->attachments.items[i];
        if (!fixUp) attachment->timeAttached = timestep + attachment->timeAttached;

        if (attachment->setup->attachmentType == havok::kKeyframeRigidBody) {
            if (timestep > 0.0f && !fixUp) hkbAttachmentManager_updateKeyframedRigidBody(self, timestep, attachment, characters);
        } else if (attachment->setup->attachmentType == havok::kSetWorldFromModel) {
            if (timestep > 0.0f || fixUp) hkbAttachmentManager_updateSetWorldFromModel(self, timestep, attachment, characters, fixUp);
        }
    }
}
