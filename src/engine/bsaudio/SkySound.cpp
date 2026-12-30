// SkySound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkySound.h
#include "types/SkySound.h"
#include <windows.h>
#include "types/BSAudio.h"
#include "global_names.h"  // global names
namespace {
// Struct_1404107b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404107b0_self {
    unsigned char _pad_0[0x20];
    unsigned int stamp;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404107b0_self) == 0x28, "Struct_1404107b0_self layout");
}
namespace {
// Struct_140410810_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140410810_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_140410810_DAT_14219e5c0) == 0x164, "Struct_140410810_DAT_14219e5c0 layout");
}
extern "C" bool BSSoundHandle_Play(void* self);
extern "C" bool BSSoundHandle_IsPlaying(void* p);
extern "C" bool BSSoundHandle_IsValid(void* self);
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();
extern "C" void BSAudioManager_GetSoundHandleByNumericID(void* self, void* out, unsigned int a, unsigned int b);
extern "C" char SkySound_HandleCheckTime(void* self, int v);
extern "C" float BSSoundHandle_GetVolume(int* self);
extern "C" char BSSoundHandle_SetVolume(void* self, float v);
extern "C" char* DAT_14219e5c0;
extern "C" char DAT_14219e5f6;

// sub_1404107b0  name: SkySound::HandleCheckTime  // src: LE_MAP (?HandleCheckTime@SkySound@@QAE_NH@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1404107b0: tick-gated update of dword at +0x20 (low 31 bits = timestamp, high bit preserved); returns 1 if updated.
char SkySound::HandleCheckTime(int intervalMs /* src: GUESS (low) */) {
    SKD_FN(1404107b0);
    Struct_1404107b0_self* self /* src: GUESS (medium) */ = (Struct_1404107b0_self*)this;
    DWORD tick = GetTickCount();  // src: GUESS (high)
    unsigned int stamp = self->stamp;  // src: GUESS (medium) packed timestamp + flag bit
    if (tick <= (stamp & 0x7FFFFFFFu))
        return 0;
    self->stamp = (((unsigned int)(tick + intervalMs) ^ stamp) & 0x7FFFFFFFu) ^ stamp;
    return 1;
}

// sub_140410810  name: SkySound::Play  // src: LE_MAP (?Play@SkySound@@QAEXM@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140410810: guarded state update; calls update path if |getter()-a2| > 0.01
void SkySound::Play(float targetVolume /* src: GUESS (medium) */) {
    SKD_FN(140410810);
    unsigned int* handle /* src: GUESS (medium) */ = (unsigned int*)this;
    // global gate: skip when the audio state flag or the disable byte is set
    if (((Struct_140410810_DAT_14219e5c0*)UI_pInstance)->numPausesGame == 0 && !TES_bLoadingMenuOpen) {
        unsigned handleKind = handle[6];  // src: GUESS (low)
        if (!BSSoundHandle_IsValid(handle)) {
            unsigned baseFlags = handle[0];  // src: GUESS (low)
            unsigned soundFlags = 8;  // src: GUESS (low)
            // kind 3 takes the plain path; other kinds add the 0x800 flag
            if (handleKind != 3)
                soundFlags = 0x808;
            BSAudio* audioMgr = (BSAudio*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
            BSAudioManager_GetSoundHandleByNumericID(audioMgr, handle, baseFlags, soundFlags);
        }
        if ((handleKind == 3 || SkySound_HandleCheckTime(handle, 0x3e8)) && !BSSoundHandle_IsPlaying(handle))
            BSSoundHandle_Play(handle);
        float volumeDelta = BSSoundHandle_GetVolume((int*)handle) - targetVolume;  // src: GUESS (medium)
        // clear the sign bit to get |delta|
        unsigned absDeltaBits = *(unsigned*)&volumeDelta & 0x7FFFFFFFu;  // src: GUESS (medium)
        if (*(float*)&absDeltaBits > 0.0099999998f)
            BSSoundHandle_SetVolume(handle, targetVolume);
    }
}
