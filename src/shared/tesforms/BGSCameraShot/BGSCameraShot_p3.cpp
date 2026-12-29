// BGSCameraShot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCameraShot.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSCameraShot.cpp.
#include "types/VATS.h"
#include "types/NiRefObject.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/BGSCameraShot.h"
#include "global_names.h"  // global names
struct BSAudioManager;
extern "C" void BSModelDB_ReleaseEntry(void*);  // 14020c650
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByName(BSAudioManager*, void*, const void*, unsigned int);  // 140ccb290
extern "C" bool BSSoundHandle_Play(void*);  // 140cc95d0
extern "C" u32 DAT_14219e55c;
extern "C" char DAT_1431df561;
extern "C" char* DAT_1431a5720;
namespace {
static __forceinline void Reset(BGSCameraShot* self, int off) {
    char* p = F_(char*, self, off);
    if (p) {
        F_(char*, self, off) = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((void (*)(char*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

struct SoundHandle {
    u32 id;
    u8 assumeSuccess;
    u32 state;
};
}

// sub_140319370  name: BGSCameraShot::FreeCamera  // src: LE_MAP (?FreeCamera@BGSCameraShot@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 6.8)
// sub_140319370 -- reset the VATS camera state block (`self`): drop the NiPointers at +0x88, +0x90,
// +0xa8 and +0xa0, invalidate the target handle (+0x98 = invalid handle), clear +0xb1, release the
// owned record at +0xb8 (sub_14020c650); if the VATS camera sound flag DAT_1431df561 is set and the UI
// is idle (DAT_1431a5720 +0x18 == 0), clear it and play "UIVATSCameraOut" through a fresh
// BSSoundHandle {-1, 0, 0} (sub_140ccb290 on the audio manager sub_140cca610, then sub_140cc95d0).
void BGSCameraShot::FreeCamera() {
    SKD_FN(140319370);
    Reset(this, 0x88);
    Reset(this, 0x90);
    this->targetRefHandle = BSUntypedPointerHandle_16_10_hNull;
    Reset(this, 0xa8);
    (*(u8*)&this->isCameraTooClose) = 0;
    Reset(this, 0xa0);
    if (void* r = this->cameraHandle.entry) {
        this->cameraHandle.entry = 0;
        BSModelDB_ReleaseEntry(r);
    }
    if (bPlayCameraZoomSounds && ((VATS*)VATS_pInstance)->commandList.size == 0) {
        bPlayCameraZoomSounds = 0;
        SoundHandle h;
        h.id = 0xffffffff;
        h.assumeSuccess = 0;
        h.state = 0;
        BSAudioManager_GetSoundHandleByName((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), &h, "UIVATSCameraOut", 0x1a);
        BSSoundHandle_Play(&h);
    }
}
