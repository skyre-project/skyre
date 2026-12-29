// name: Papyrus_Sound_PlayAndWait  // src: EXE (Papyrus native registration "Sound"."PlayAndWait")
// Plays a sound from an object reference and registers a completion callback.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESSound.h"
#include "types/BSAudio.h"
#include "types/NiNode.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Internal__VirtualMachine;
struct NiAVObject;

namespace {
struct Variant {
    uint64_t type;
    uint64_t val;
    __forceinline Variant() : type(5), val(0) {}
    __forceinline ~Variant();
};
}

extern "C" bool SkyrimScript_SoundCallbackMgr_WaitForSoundFinished(void* self, unsigned int key, int a3, BSScript__Internal__VirtualMachine* a4);  // 1409cd360
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p, float a, float b, float c);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(void* p, NiAVObject* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(void* self, void* out, unsigned int a, unsigned int b);  // 140ccb0e0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

extern "C" char* DAT_143259130;

namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct SoundHandle {
    unsigned id;
    unsigned char flag;
    char pad[3];
    unsigned state;
    unsigned pad2;
};
}  // namespace

extern "C" bool sub_140a627b0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int msgId /* src: GUESS (low) */, TESSound* formRef /* src: GUESS (medium) */, TESObjectREFR* objRef /* src: GUESS (medium) */) {
    const char* errMsg;  // src: GUESS (high)
    if (objRef) {
        // vtable slot 0x380: get the object's 3D node
        NiNode* node3d = (NiNode*)objRef->Get3D2();  // src: GUESS (medium)
        if (node3d) {
            SoundHandle soundHandle;  // src: GUESS (medium)
            soundHandle.id = 0xFFFFFFFF;
            soundHandle.flag = 0;
            soundHandle.state = 0;
            // form id read from the reference at +0x14
            unsigned formId = formRef->formID;
            BSAudio* audioMgr = (BSAudio*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
            BSAudioManager_GetSoundHandleByNumericID(audioMgr, &soundHandle.id, formId, 0x11);
            if (BSSoundHandle_SetPosition_c99c0(&soundHandle, objRef->data.location.x, objRef->data.location.y, objRef->data.location.z)) {
                BSSoundHandle_SetObjectToFollow(&soundHandle, node3d);
                if (SkyrimScript_SoundCallbackMgr_WaitForSoundFinished(GameScript_SoundCallbackMgr_pInstance, soundHandle.id, msgId, self)) {
                    BSSoundHandle_Play(&soundHandle);
                    return true;
                }
                errMsg = "Failed to set up sound callback";
            } else {
                errMsg = "Unable to set the sound's position";
            }
        } else {
            errMsg = "Object reference has no 3D";
        }
    } else {
        errMsg = "Cannot play a sound from a None object";
    }

    // report the error through the owner's vtable (slot 0x10)
    self->PostErrorToLogger_2(errMsg, msgId, 2);
    {
        Variant var;  // src: GUESS (medium)
        // vtable slot 0x158: finish with the variant
        self->ReturnFromLatent(msgId, &var);
    }
    return true;
}
