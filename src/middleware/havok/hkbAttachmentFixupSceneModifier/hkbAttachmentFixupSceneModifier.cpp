// hkbAttachmentFixupSceneModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbAttachmentFixupSceneModifier.h
#include "types/hkbAttachmentFixupSceneModifier.h"
// sub_140afea10: forwards (a3, a2, 1) to sub_140afc330 on *(a1 + 0x10) when non-null and a3 > 0.0f.
// Opaque_140afea10_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140afea10_a2;
// Opaque_140afea10_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140afea10_v3;
extern "C" void hkbAttachmentManager_update(const void* self, float timestep, const void* characters, bool fixUp);

// sub_140afea10  name: hkbAttachmentFixupSceneModifier::modify  // src: LE_MAP (?modify@hkbAttachmentFixupSceneModifier@@UAEXAAUhkbSceneCharacters@@M@Z, matched by vtable slot 0x3 of hkbAttachmentFixupSceneModifier)
// sub_140afea10: forwards (a3, a2, 1) to sub_140afc330 on *(a1 + 0x10) when non-null and a3 > 0.0f.
void hkbAttachmentFixupSceneModifier::modify_140afea10(void* sceneCharacters__p, float timestep) {
    SKD_FN(140afea10);
    Opaque_140afea10_a2* sceneCharacters = (Opaque_140afea10_a2*)sceneCharacters__p;
    Opaque_140afea10_v3* unk10 = (Opaque_140afea10_v3*)this->attachmentManager;
    if (unk10 && timestep > 0.0f) {
        hkbAttachmentManager_update(unk10, timestep, sceneCharacters, 1);
    }
}
