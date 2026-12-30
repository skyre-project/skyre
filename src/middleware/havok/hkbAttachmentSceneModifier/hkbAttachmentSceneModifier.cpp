// hkbAttachmentSceneModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbAttachmentSceneModifier.h
#include "types/hkbAttachmentSceneModifier.h"
// sub_140afe9b0: forwards to sub_140afc330 if inner object, weight, and array count are valid.
// Opaque_140afe9b0_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140afe9b0_inner;
namespace {
// Struct_140afe9b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe9b0_a1 {
    unsigned char _pad_0[0x10];
    void* attachmentManager;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe9b0_a1) == 0x18, "Struct_140afe9b0_a1 layout");
}
namespace {
// Struct_140afe9b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe9b0_a2 {
    unsigned char _pad_0[0x8];
    int characterCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140afe9b0_a2) == 0x10, "Struct_140afe9b0_a2 layout");
}
extern "C" void hkbAttachmentManager_update(const void* self, float timestep, const void* characters, bool fixUp);

// sub_140afe9b0  name: hkbAttachmentSceneModifier::modify  // src: LE_MAP (?modify@hkbAttachmentSceneModifier@@UAEXAAUhkbSceneCharacters@@M@Z, matched by vtable slot 0x3 of hkbAttachmentSceneModifier)
// sub_140afe9b0: forwards to sub_140afc330 if inner object, weight, and array count are valid.
void hkbAttachmentSceneModifier::modify_140afe9b0(void* sceneCharacters__p, float timestep) {
    SKD_FN(140afe9b0);
    Struct_140afe9b0_a1* self = (Struct_140afe9b0_a1*)this;
    Struct_140afe9b0_a2* sceneCharacters = (Struct_140afe9b0_a2*)sceneCharacters__p;
    Opaque_140afe9b0_inner* inner = (Opaque_140afe9b0_inner*)self->attachmentManager;
    if (inner && timestep > 0.0f && (sceneCharacters->characterCount & 0x7FFFFFFF) > 0) {
        hkbAttachmentManager_update(inner, timestep, sceneCharacters, 0);
    }
}
