// name: BSAudio_ShutdownAndQueueMessage  // src: GUESS (confidence: low) (null-checks slot, calls virtual +0x58 on object, then queues msg via BSAudioManager::CategoryFade)
// sub_140cd4a20: if *a1 non-null, virtual slot +0x58 on it, then sub_140ccbd30(sub_140cca610(), *a1, a2, 0).
#include "types/BSISoundCategory.h"
#include "types/BSAudioManager.h"

namespace {
// Struct_140cd4a20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4a20_slot {
    void* category;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4a20_slot) == 0x8, "Struct_140cd4a20_slot layout");
}

extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_CategoryFade(BSAudioManager*, void*, unsigned short, int);  // 140ccbd30

extern "C" void sub_140cd4a20(Struct_140cd4a20_slot* slot /* src: GUESS (low) */, unsigned short msg /* src: GUESS (low) */) {
    BSISoundCategory* obj = (BSISoundCategory*)slot->category;  // src: GUESS (medium) [retyped obj -> BSISoundCategory: GUESS (confidence: medium), read off the code]
    if (obj) {
        // slot 0x58 is not in BSAudio_vtbl; the object type is unknown, so the raw call stays
        obj->SetCategoryMute(false);
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        BSAudioManager_CategoryFade(audioManager, slot->category, msg, 0);
    }
}
