// name: BGSSoundDescriptorForm::PrecacheAudio  // src: GUESS (confidence: low) (reads self+0x30 into a global, then calls BSAudioManager::PrecacheDescriptor on the sub-object at +0)
// sub_1405e9a30: caches a1->field_30 in a global; if non-null, calls sub_140ccd400 on the result of sub_140cca610 with field+0x20 and mask 0x10.
#include "types/BSAudioManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405e9a30_cachedPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e9a30_cachedPtr {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e9a30_cachedPtr) == 0x28, "Struct_1405e9a30_cachedPtr layout");
}

// Opaque_1405e9a30_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e9a30_unused;

namespace {
// Struct_1405e9a30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e9a30_self {
    unsigned char _pad_0[0x30];
    void* noActivationSound;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e9a30_self) == 0x38, "Struct_1405e9a30_self layout");
}

extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void* DAT_1432119d8;

extern "C" void sub_1405e9a30(Struct_1405e9a30_self* self /* src: GUESS (medium) */, Opaque_1405e9a30_unused* unused /* src: GUESS (low) */) {
    Struct_1405e9a30_cachedPtr* cachedPtr = (Struct_1405e9a30_cachedPtr*)self->noActivationSound;  // src: GUESS (medium) field at +0x30, stored to global below
    pNoActivationSound = cachedPtr;  // global keeps the sub-object for later lookups
    if (cachedPtr) {
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) BSAudioManager::GetSingleton
        audioManager->PrecacheDescriptor((void**)&cachedPtr->soundDescriptor, 0x10);  // src: GUESS (medium) BSAudioManager::PrecacheDescriptor
    }
}
