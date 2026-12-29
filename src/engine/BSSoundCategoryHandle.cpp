// BSSoundCategoryHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSoundCategoryHandle.h
#include "types/BSSoundCategoryHandle.h"
#include "types/BSISoundCategory.h"
#include "types/BSAudioManager.h"
#include "types/bsaudio.h"
struct BSAudioManager;
namespace {
}
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();
extern "C" void BSAudioManager_CategoryFade(BSAudioManager*, void*, unsigned short, int);
extern "C" void BSAudioManager_ComposeMessage_cd150(BSAudioManager*, int, int, int, void*);
namespace {
// Struct_140cd4b00_objSlot: a record only this function uses, as far as it is known; src: SHAPE (used as BSSoundCategoryHandle by the code it comes from or goes to, field names from there)
struct Struct_140cd4b00_objSlot {
    void* category;  // 00
};
static_assert(sizeof(Struct_140cd4b00_objSlot) == 0x8, "Struct_140cd4b00_objSlot layout");
}

// sub_140cd48f0  name: BSSoundCategoryHandle::Pause  // src: FO4_PDB (?Pause@BSSoundCategoryHandle@@QEAAX_NG@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140cd48f0: if *a1 is set, call its vfunc+0x48 with true, then sub_140ccbd30(sub_140cca610(), *a1, a2, 5).
// body: MUDCRAB (unmapped/support/FreeFunction_cd48f0.cpp)
void BSSoundCategoryHandle::Pause(unsigned short value /* src: GUESS (low) */) {
    SKD_FN(140cd48f0);
    BSSoundCategoryHandle* slot /* src: GUESS (medium) */ = this;
    BSISoundCategory* obj = (BSISoundCategory*)slot->category;  // src: GUESS (medium) [retyped obj -> BSISoundCategory: GUESS (confidence: medium), read off the code]
    if (obj) {
        // vfunc+0x48 is not in BSAudio_vtbl for this object type, so it stays a raw call
        obj->SetCategoryPaused(true);
        BSAudioManager_CategoryFade((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), slot->category, value, 5);
    }
}

// sub_140cd4940  name: BSSoundCategoryHandle::UnPause  // src: LE_MAP (?UnPause@BSSoundCategoryHandle@@QAEXG@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 10.6)
// sub_140cd4940: if (*a1) { vcall[0x48](*a1,0); cca610 -> ccd150(...,0x33,10,0,*a1); cca610 -> ccd150(...,0x33,6,0,*a1); cca610 -> ccbd30(...,*a1,id,0); }
void BSSoundCategoryHandle::UnPause(unsigned short id /* src: GUESS (low) */) {
    SKD_FN(140cd4940);
    BSAudio** audioRef /* src: GUESS (medium) */ = (BSAudio**)this;
    BSAudio* audio = *audioRef;  // src: GUESS (medium)
    if (audio) {
        // vtbl slot 0x48 = ReleaseMonitor(0)
        audio->ReleaseMonitor(0);
        // three manager messages on the singleton: two PostMessage (0x33) then one QueueMessage with the id
        BSAudioManager* mgr1 = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        BSAudioManager_ComposeMessage_cd150(mgr1, 0x33, 0xA, 0, *audioRef);
        BSAudioManager* mgr2 = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        BSAudioManager_ComposeMessage_cd150(mgr2, 0x33, 6, 0, *audioRef);
        BSAudioManager* mgr3 = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        BSAudioManager_CategoryFade(mgr3, *audioRef, id, 0);
    }
}

// sub_140cd4b00  name: BSSoundCategoryHandle::SetFrequency  // src: GUESS (confidence: high) (calls the category's SetCategoryFrequency, then sends the audio manager the new frequency; Papyrus SoundCategory.SetFrequency forwards here)
// sub_140cd4b00: if *a1 is non-null, call vfunc+0x28, then sub_140ccd150(sub_140cca610(), 0x33, 0xE, (int)(vfunc+0x20()*1000.0f), obj).
void BSSoundCategoryHandle::SetFrequency(float frequency) {
    SKD_FN(140cd4b00);
    Struct_140cd4b00_objSlot* objSlot /* src: GUESS (medium) */ = (Struct_140cd4b00_objSlot*)this;
    BSISoundCategory* obj = (BSISoundCategory*)objSlot->category;  // src: GUESS (medium)
    if (obj) {
        ((void (*)(void*, float))(*(BSISoundCategory_vtbl**)obj)->SetCategoryFrequency)(obj, frequency);
        // slot is re-read after the first virtual call, which may have changed it
        BSISoundCategory* objAgain = (BSISoundCategory*)objSlot->category;  // src: GUESS (medium)
        int scaledValue = objAgain->GetCategoryFrequency() * 1000.0f;  // src: GUESS (low)
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high)
        BSAudioManager_ComposeMessage_cd150(audioManager, 0x33, 0xE, scaledValue, objAgain);
    }
}
