// name: BSSoundCategoryHandle::FadeTo  // src: GUESS (confidence: high) (sets the category attenuation and asks the audio manager for a category fade over the given time; dialogue ducking uses it)
// sub_140cd4a70: if (*a1) { (*a1)->vfunc[7](*a1); sub_140ccbd30(sub_140cca610(), *a1, a3, 0); }
#include "types/BSISoundCategory.h"
#include "types/BSAudioManager.h"

namespace {
// Struct_140cd4a70_holder: a record only this function uses, as far as it is known; src: SHAPE (the class is BSSoundCategoryHandle, field names from there)
struct Struct_140cd4a70_holder {
    void* category;  // 00
};
static_assert(sizeof(Struct_140cd4a70_holder) == 0x8, "Struct_140cd4a70_holder layout");
}

// Opaque_140cd4a70_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd4a70_a2;

extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_CategoryFade(BSAudioManager*, void*, unsigned short, int);  // 140ccbd30

extern "C" void sub_140cd4a70(Struct_140cd4a70_holder* holder /* src: GUESS (medium) */, Opaque_140cd4a70_a2* fadeValue /* src: GUESS (low) */, unsigned short msgId /* src: GUESS (low) */) {
    BSISoundCategory* obj = (BSISoundCategory*)holder->category;  // src: GUESS (medium) [retyped obj -> BSISoundCategory: GUESS (confidence: medium), read off the code]
    if (obj) {
        // vtable slot 7 (offset 0x38) is called before the message is queued
        ((void (*)(void*, void*))(*(BSISoundCategory_vtbl**)obj)->SetCategoryAttenuation)(obj, fadeValue);
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        BSAudioManager_CategoryFade(audioManager, holder->category, msgId, 0);
    }
}
