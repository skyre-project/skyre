// name: `anonymous namespace'::UpdateHeartbeatSound  // src: LE_MAP (?UpdateHeartbeatSound@?A0x0df90142@@YAXMAAVBSSoundHandle@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 5.9)
// sub_1405e9b40: float-threshold state machine; updates DAT_1420b49f0 with a1 after range-gated calls.
#include "types/BSAudioManager.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405e9b40_targetForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e9b40_targetForm {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e9b40_targetForm) == 0x28, "Struct_1405e9b40_targetForm layout");
}
struct Obj140ccb320;
extern "C" float DAT_1420a86c0;
extern "C" float DAT_1420a86d8;
extern "C" float DAT_1420b49f0;
extern "C" int DAT_1420a86f0;
extern "C" char DAT_1420b4bd0[];
extern "C" char DAT_1420b4bd4;

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsPlaying(void* p);  // 140cc96e0
extern "C" bool BSSoundHandle_NonForwardingRelease(void* self);  // 140cc9dd0
extern "C" bool BSSoundHandle_FadeOutAndRelease(void* p, unsigned short v);  // 140cc9ee0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" unsigned short BSAudioUtil_ClampFadeTimeMS(void* a);  // 140cd4840

extern "C" void sub_1405e9b40(float level /* src: GUESS (medium) */) {
    float upperThreshold;  // src: GUESS (low)
    float lowerThreshold;  // src: GUESS (low)
    int messageIndex;  // src: GUESS (low)
    Struct_1405e9b40_targetForm* targetForm;  // src: GUESS (low)
    if (level > 0.0f) {
        upperThreshold = fPlayerHealthHeartbeatSlow;
        if (level <= upperThreshold) goto L5d;
    }
    if (BSSoundHandle_IsPlaying(hPlayerStatusSoundHandle)) {
        unsigned short fadeTime = BSAudioUtil_ClampFadeTimeMS((char*)(unsigned long long)(unsigned)iPlayerHealthHeartbeatFadeMS);  // src: GUESS (medium)
        BSSoundHandle_FadeOutAndRelease(hPlayerStatusSoundHandle, fadeTime);
        goto end;
    }
    upperThreshold = fPlayerHealthHeartbeatSlow;
L5d:
    lowerThreshold = fPlayerHealthHeartbeatFast;
    if (level > lowerThreshold && level <= upperThreshold) {
        if (g_UpdateHeartbeatSound_float <= lowerThreshold || g_UpdateHeartbeatSound_float > upperThreshold || !BSSoundHandle_IsPlaying(hPlayerStatusSoundHandle)) {
            messageIndex = 0x83;
            goto L18;
        }
        lowerThreshold = fPlayerHealthHeartbeatFast;
    }
    if (level <= 0.0f || level > lowerThreshold ||
        (g_UpdateHeartbeatSound_float > 0.0f && g_UpdateHeartbeatSound_float <= lowerThreshold && BSSoundHandle_IsPlaying(hPlayerStatusSoundHandle)))
        goto end;
    messageIndex = 0x82;
L18:
    targetForm = (Struct_1405e9b40_targetForm*)BGSDefaultObjectManager_GetDefaultObject(messageIndex);
    if (targetForm) {
        BSSoundHandle_Stop(hPlayerStatusSoundHandle);
        BSSoundHandle_NonForwardingRelease(hPlayerStatusSoundHandle);
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) BSAudioManager::GetSingleton
        audioManager->GetSoundHandle((int*)hPlayerStatusSoundHandle, &targetForm->soundDescriptor, 0);
        g_UpdateHeartbeatSound_flag = 1;
        BSSoundHandle_Play(hPlayerStatusSoundHandle);
    }
end:
    g_UpdateHeartbeatSound_float = level;
}
