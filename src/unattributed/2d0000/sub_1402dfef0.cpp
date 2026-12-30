// name: TESObjectREFR::VoiceSoundFunction  // src: LE_MAP (?VoiceSoundFunction@TESObjectREFR@@QAEXAAVBSSoundHandle@@PAVTESTopic@@PAVActor@@PAVBGSSoundOutput@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402dfef0 -- play/refresh the sound entry for a reference: find or create the entry node for
// self (+0x70 list), resolve its sound descriptor path ("sound\\" + name), update the position/ids in
// 'soundHandle' and the node, and notify the audio manager (DAT_1421a05b0).
#include "types/DialogueItem.h"
#include "types/BSISoundOutputModel.h"
#include "types/Struct_14068ddc0.h"
#include "types/Actor.h"
#include "types/TESTopic.h"
#include "types/BSAudioManager.h"
#include "types/TESForm.h"
#include "types/NiAVObject.h"
#include "types/TESTopicInfo.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402dfef0_soundData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dfef0_soundData {
    unsigned char _pad_0[0x1C];
    float fSubtitleSpeechDelay;  // 1C  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int soundId;                          // 28  src: GUESS (medium)
    char unk2C;                         // 2C
    unsigned char _pad_2D[0x3];
    int handleState;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1402dfef0_soundData) == 0x34, "Struct_1402dfef0_soundData layout");
}

namespace {
// Struct_1402dfef0_soundHandle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dfef0_soundHandle {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
};
static_assert(sizeof(Struct_1402dfef0_soundHandle) == 0x5, "Struct_1402dfef0_soundHandle layout");
}

namespace {
// Struct_1402dfef0_descriptor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dfef0_descriptor {
    unsigned char _pad_0[0x20];
    unsigned char outputModel[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flags;                // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dfef0_descriptor) == 0x29, "Struct_1402dfef0_descriptor layout");
}
extern "C" int DAT_14219e55c;
extern "C" long long DAT_143230778;
extern "C" char* DAT_1421a05b0;
extern "C" char DAT_141b58020[];
extern "C" float DAT_1420adbe0;
extern "C" char str_141806250[];
extern "C" long long sub_14016e0c0(void*);
extern "C" long long BSTHashMap_Find_f2930(TESTopicInfo*);  // 1403f2930
extern "C" void CreateRefHandle(int*, TESObjectREFR*);  // 14017e640
extern "C" long long* DialogueItem_GetCurrentResponse(long long);  // 1405ec790
extern "C" void DialogueItem_NextResponse(long long);  // 1405ec770
extern "C" long long TESForm_GetFormByNumericID(int);  // 1401e5860
extern "C" long long ExtraDataList_GetExtraDataByType(void*);  // 1401692e0
extern "C" long long BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
extern "C" long long BSResource_PrepareName(void*, int, long long, const char*);  // 140ecdeb0
extern "C" void BSResource_ID_ctor(void*, long long);  // 140ed3e80
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByFile(BSAudioManager*, int*, void*, int, int, long long);  // 140ccb170
extern "C" void BSSoundHandle_SetObjectToFollow(int*, long long);  // 140cc9bb0
extern "C" void BSSoundHandle_SetPosition_c99c0(int*, float, float, float);  // 140cc99c0
extern "C" void BSSoundHandle_SetOutputModel(int*, BSISoundOutputModel*);  // 140cc97e0
extern "C" void BSSoundHandle_Play(int*);  // 140cc95d0
extern "C" void SubtitleManager_ShowSubtitle(void*, void*, void*, bool);  // 140983e80
extern "C" void sub_1402dfef0(TESObjectREFR* self, int* soundHandle /* src: GUESS (medium) */, TESTopic* sourceForm /* src: GUESS (low) */, Actor* speakerActor /* src: GUESS (low) */, Struct_1402dfef0_descriptor* descriptor /* src: GUESS (low) */) {
    DialogueItem* entry = (DialogueItem*)sub_14016e0c0((long long*)self + 0xe);  // src: GUESS (medium) entry node for self [retyped entry -> DialogueItem: GUESS (confidence: low), read off the code]
    if (entry == 0) {
        if (sourceForm == nullptr) return;
        entry = sourceForm->CreateDialogueItem((Actor*)self, speakerActor, 0, 0, 0);
        self->SetSayToTopic(sourceForm);
        self->SetSayToTopicInfo(entry);
        if (entry == 0) return;
    }
    TESTopicInfo* topic = entry->info;  // src: GUESS (medium) descriptor owner
    if (topic != nullptr) {
        if (descriptor == 0 && ((topic->data.flags >> 0xd) & 1) != 0) descriptor = (Struct_1402dfef0_descriptor*)BSTHashMap_Find_f2930(topic);
        int handle;  // src: GUESS (medium) object id for the position update
        if (self == nullptr || (*(unsigned*)((long long*)self + 5) & 0x3ff) != 0)
            CreateRefHandle(&handle, self);  // src: GUESS (low)
        else
            handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        topic->NotifyTopicInfoChanged(0, (Opaque_1403f2bb0_topicKey*)&handle, 0);  // src: GUESS (low)
        Struct_14068ddc0* node = (Struct_14068ddc0*)DialogueItem_GetCurrentResponse((long long)entry);  // src: GUESS (medium) entry node
        if (node != 0) {
            long long soundName = (long long)node->voicePath;  // src: GUESS (low) sound name id
            if (soundName == 0) {
                TESForm* formObj = (TESForm*)TESForm_GetFormByNumericID(self->formID);  // src: GUESS (low) form lookup
                if (formObj != nullptr) {
                    TESObjectREFR* refObj = formObj->AsReference2();  // src: GUESS (low) reference of form
                    if (refObj != nullptr) {
                        Struct_1402dfef0_soundData* soundData = (Struct_1402dfef0_soundData*)ExtraDataList_GetExtraDataByType((void*)((long long)refObj + 0x70));  // src: GUESS (low) sound data
                        if (soundData != 0) soundData->fSubtitleSpeechDelay = fSubtitleSpeechDelay;
                    }
                }
            } else {
                if (descriptor == 0) {
                    descriptor = (Struct_1402dfef0_descriptor*)BGSDefaultObjectManager_GetDefaultObject(0x93);
                    soundName = (long long)node->voicePath;
                }
                char pathBuf[0x108];  // src: GUESS (medium) buffer for resolved sound path
                char soundDesc[16];  // src: GUESS (medium) sound descriptor buffer
                long long resolvedPath = BSResource_PrepareName(pathBuf, 0x104, soundName, "sound\\");  // src: GUESS (medium) "sound\\" + name
                BSResource_ID_ctor(soundDesc, resolvedPath);
                long long soundId = (long long)node->voicePath;  // src: GUESS (medium) sound id for the audio manager
                BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) BSAudioManager::GetSingleton
                BSAudioManager_GetSoundHandleByFile(audioMgr, soundHandle, soundDesc, 0x90, 0x80, soundId);
                if (descriptor != 0 && (descriptor->flags & 1) != 0) {
                    NiAVObject* obj3D = self->Get3D2();  // src: GUESS (medium) 3D node of reference
                    if (obj3D == nullptr)
                        BSSoundHandle_SetPosition_c99c0(soundHandle, self->data.location.x, self->data.location.y, self->data.location.z);
                    else
                        BSSoundHandle_SetObjectToFollow(soundHandle, (long long)obj3D);
                }
                BSISoundOutputModel* descPtr = (BSISoundOutputModel*)&descriptor->outputModel;  // src: GUESS (low) sound descriptor sub-field [retyped descPtr -> BSISoundOutputModel: GUESS (confidence: low), read off the code]
                if (descriptor == 0) descPtr = 0;
                BSSoundHandle_SetOutputModel(soundHandle, descPtr);
                BSSoundHandle_Play(soundHandle);
                Struct_1402dfef0_soundData* soundData = (Struct_1402dfef0_soundData*)ExtraDataList_GetExtraDataByType((long long*)self + 0xe);  // src: GUESS (low) sound data of entry
                if (soundData != 0) {
                    *(unsigned*)&soundData->fSubtitleSpeechDelay = 0xbf800000u;
                    soundData->soundId = soundHandle[0];
                    soundData->unk2C = ((Struct_1402dfef0_soundHandle*)soundHandle)->unk04;
                    soundData->handleState = soundHandle[2];
                }
            }
            bool updateFlag;  // src: GUESS (medium) whether to refresh the audio entry
            if (((long long)speakerActor) == g_pPlayer || (descriptor != 0 && (descriptor->flags & 1) == 0))
                updateFlag = true;
            else
                updateFlag = false;  // src: GUESS (low)
            char* soundPath = str_Empty_19;  // src: GUESS (medium) default path when none resolved
            if (node->responseText != nullptr) soundPath = (char*)node->responseText;
            SubtitleManager_ShowSubtitle(SubtitleManager_pInstance, self, soundPath, updateFlag);  // src: GUESS (low)
        }
    }
    DialogueItem_NextResponse((long long)entry);
}
