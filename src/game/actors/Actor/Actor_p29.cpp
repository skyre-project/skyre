// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
#include "types/BGSSoundOutput.h"
#include "types/Struct_14068ddc0.h"
#include "types/TESTopicInfo.h"
#include "types/Struct_140ec9c20.h"
#include "types/DialogueItem.h"
#include "types/TESTopic.h"
#include "types/AIProcess.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/BSAudioManager.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_14068ddc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068ddc0_this {
    unsigned char _pad_0[0xEB];
    unsigned char voiceFlags;  // EB  src: GUESS (low)
};
static_assert(sizeof(Struct_14068ddc0_this) == 0xEC, "Struct_14068ddc0_this layout");
}

namespace {
// Struct_14068ddc0_descPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068ddc0_descPtr {
    unsigned char _pad_0[0x20];
    unsigned char outputModel[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char outputFlags;                // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14068ddc0_descPtr) == 0x29, "Struct_14068ddc0_descPtr layout");
}

namespace {
// Struct_14068ddc0_voiceFile: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068ddc0_voiceFile {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14068ddc0_voiceFile) == 0x18, "Struct_14068ddc0_voiceFile layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" BGSSoundOutput* BSTHashMap_Find_f2930(TESTopicInfo* key);  // 1403f2930
extern "C" void DialogueItem_FirstResponse(DialogueItem* p);  // 1405ec750
extern "C" Struct_14068ddc0* DialogueItem_GetCurrentResponse(DialogueItem* p);  // 1405ec790
extern "C" void Actor_SayToCallBack(void* a, char set);  // 1406a1d70
extern "C" void AIProcess_SetSoundHandle(AIProcess* self, int b, int* handle);  // 1406f6bd0
extern "C" void SubtitleManager_ShowSubtitle(char* self, Actor* ref, const char* name, bool flag);  // 140983e80
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" void BSSoundHandle_SetOutputModel(int* p, void* obj);  // 140cc97e0
extern "C" void* BSSoundHandle_GetDuration(int* p);  // 140cc9990
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, NiNode* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByFile(BSAudioManager* self, int* out, void* a, int b, int c, void* d);  // 140ccb170
extern "C" char* BSResource_PrepareName(char* dst, unsigned long long size, char* a, const char* b);  // 140ecdeb0
extern "C" Struct_140ec9c20* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80
extern "C" char DAT_141b58020[];
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1420a9f80;
extern "C" char* DAT_1421a05b0;
namespace {
struct SoundHandleLocal {
    unsigned int id;
    char flag;
    int extra;
};
}

// sub_14068ddc0  name: Actor::VoiceSoundFunctionEx  // src: LE_MAP (?VoiceSoundFunctionEx@Actor@@QAEXAAVBSSoundHandle@@PAVTESTopic@@PAV1@PAVBGSSoundOutput@@_N44@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14068ddc0: actor dialogue voice/sound descriptor setup and playback
void Actor::VoiceSoundFunctionEx(int* soundHandle /* src: GUESS (medium) */, TESTopic* soundName /* src: GUESS (low) */, Actor* dialogueData /* src: GUESS (low) */, char* soundDesc /* src: GUESS (low) */, char skipNotify /* src: GUESS (low) */, int unusedArg /* src: GUESS (high) */, char allowFallback /* src: GUESS (low) */) {
    SKD_FN(14068ddc0);
    (void)unusedArg;
    unsigned int out_val;
    DialogueItem* voiceCtx = soundName->CreateDialogueItem(this, dialogueData, 0, 0, 0);  // src: GUESS (low)
    this->StopCurrentDialogue();
    this->SetSayToTopic(soundName);
    if (!voiceCtx)
        return;

    TESTopicInfo* voiceData = voiceCtx->info;  // src: GUESS (low)
    Struct_14068ddc0_descPtr* descPtr = (Struct_14068ddc0_descPtr*)soundDesc;  // src: GUESS (low)
    this->SetSayToTopicInfo(voiceCtx);
    if (voiceData) {
        unsigned* outPos = this->GetHandle(&out_val);  // src: GUESS (low)
        voiceData->NotifyTopicInfoChanged(0, (Opaque_1403f2bb0_topicKey*)outPos, 0);
        if (!descPtr && ((voiceData->data.flags >> 13) & 1) != 0) {
            descPtr = (Struct_14068ddc0_descPtr*)BSTHashMap_Find_f2930(voiceData);
        }
    }

    DialogueItem_FirstResponse(voiceCtx);
    Struct_14068ddc0* voiceInfo = DialogueItem_GetCurrentResponse(voiceCtx);  // src: GUESS (low)
    if (!voiceInfo)
        return;

    SoundHandleLocal sh;  // src: GUESS (medium)
    char dst[0x108];  // src: GUESS (medium)
    const char* saved_path;  // src: GUESS (medium)

    Struct_14068ddc0_voiceFile* voiceFile = (Struct_14068ddc0_voiceFile*)voiceInfo->unk30;  // src: GUESS (low)
    if (voiceFile && ((this->boolBits >> 7) & 1) != 0) {
        unsigned int formId = voiceFile->formId;  // src: GUESS (low)
        sh.id = 0xFFFFFFFF;
        sh.flag = 0;
        sh.extra = 0;
        BSAudioManager* mgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        mgr->GetSoundHandleByNumericID(&sh.id, formId, 0x11);
        if (this->Get3D1(0)) {
            BSSoundHandle_SetPosition_c99c0((int*)&sh, this->data.location.x, this->data.location.y, this->data.location.z);
            NiNode* node = (NiNode*)(this->Get3D2());  // src: GUESS (medium)
            BSSoundHandle_SetObjectToFollow((int*)&sh, node);
        }
        BSSoundHandle_Play((int*)&sh);
        int dur = (int)(intptr_t)BSSoundHandle_GetDuration((int*)&sh);  // src: GUESS (medium)
        this->boolBits &= ~0x80u;
        this->voiceTimer = (float)dur * kFloat_0p001;
    } else if (((this->boolBits >> 7) & 1) != 0) {
        char* soundPath = (char*)voiceInfo->voicePath;  // src: GUESS (medium)
        if (soundPath) {
            if (!descPtr) {
                NiAVObject* node3D = this->Get3D2();  // src: GUESS (medium)
                descPtr = (Struct_14068ddc0_descPtr*)BGSDefaultObjectManager_GetDefaultObject(node3D ? 0x93 : 0x94);
                soundPath = (char*)voiceInfo->voicePath;
            }
            saved_path = BSResource_PrepareName(dst, 0x104, soundPath, "sound\\");
            BSResource_ID_ctor((long long*)&sh, saved_path);
            char* soundFile = (char*)voiceInfo->voicePath;  // src: GUESS (medium)
            BSAudioManager* mgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
            BSAudioManager_GetSoundHandleByFile(mgr, soundHandle, &sh, 0x10, 0x80, soundFile);
            BSSoundHandle_SetOutputModel(soundHandle, descPtr ? (char*)&descPtr->outputModel : 0);
            if ((descPtr->outputFlags & 1) != 0) {
                BSSoundHandle_SetPosition_c99c0(soundHandle, this->data.location.x, this->data.location.y, this->data.location.z);
                NiNode* node = (NiNode*)(this->Get3D2());  // src: GUESS (medium)
                BSSoundHandle_SetObjectToFollow(soundHandle, node);
            }
            BSSoundHandle_Play(soundHandle);
            AIProcess* processPtr = this->currentProcess;  // src: GUESS (medium)
            this->boolBits &= ~0x100u;
            AIProcess_SetSoundHandle(processPtr, 0, soundHandle);
            int dur = (int)(intptr_t)BSSoundHandle_GetDuration(soundHandle);  // src: GUESS (medium)
            float fdur = (float)dur * kFloat_0p001;  // src: GUESS (medium)
            bool zf = (((Struct_14068ddc0_this*)this)->voiceFlags & 1) == 0;  // src: GUESS (low)
            this->voiceTimer = fdur;
            if (zf) {
                this->voiceTimer = fdur + fGameplayVoiceFilePadding;
            }
        } else if (voiceData && allowFallback) {
            Actor_SayToCallBack((void*)(uintptr_t)this->formID, 1);
        }
    }

    if (!skipNotify) {
        bool flag = (voiceData && ((voiceData->data.flags >> 9) & 1) != 0);  // src: GUESS (low)
        const char* name = voiceInfo->responseText ? (const char*)voiceInfo->responseText : str_Empty_19;  // src: GUESS (low)
        SubtitleManager_ShowSubtitle(SubtitleManager_pInstance, this, name, flag);
    }
}
