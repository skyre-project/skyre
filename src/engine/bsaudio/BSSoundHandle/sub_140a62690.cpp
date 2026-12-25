// name: Papyrus_Sound_Play  // src: EXE (Papyrus native registration "Sound"."Play")
// sub_140a62690: play-sound-at-position helper with error reporting via vtable log callback
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSAudio.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <string.h>
#include "types/TESSound.h"
#include "global_names.h"  // global names
struct NiAVObject;

extern "C" char DAT_1419b13b8[];
extern "C" char DAT_1419b13e0[];
extern "C" char DAT_1419b1400[];

extern "C" bool BSSoundHandle_Play(void* self /* src: GUESS (low) */);  // 140cc95d0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p /* src: GUESS (low) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, float c /* src: GUESS (low) */);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(void* p /* src: GUESS (low) */, NiAVObject* q /* src: GUESS (low) */);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(void* self /* src: GUESS (low) */, void* out /* src: GUESS (low) */, unsigned int a /* src: GUESS (low) */, unsigned int b /* src: GUESS (low) */);  // 140ccb0e0

extern "C" unsigned int sub_140a62690(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int msgId /* src: GUESS (medium) */, TESSound* form /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    struct Snd {
        unsigned int v;
        char b;
        int c;
    };
    typedef void (*LogFn)(void*, const char*, unsigned int, unsigned int);
    // no reference: log and bail out
    if (!ref) {
        self->PostErrorToLogger_2((const char*)str_CannotPlayASoundFromANoneObject, msgId, 2);
        return 0;
    }
    NiAVObject* obj3D = ref->Get3D2();  // src: GUESS (high) (3D root from Get3D2 slot)
    if (obj3D) {
        unsigned int formId = form->formID;  // src: GUESS (medium) (sound id is the form id)
        Snd s;  // src: GUESS (low) (local sound handle struct)
        s.v = 0xFFFFFFFF;
        s.b = 0;
        s.c = 0;
        BSAudio* audioMgr = (BSAudio*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (BSAudioManager::GetSingleton)
        BSAudioManager_GetSoundHandleByNumericID(audioMgr, &s, formId, 0x10);
        if (BSSoundHandle_SetPosition_c99c0(&s, ref->data.location.x, ref->data.location.y, ref->data.location.z)) {
            BSSoundHandle_SetObjectToFollow(&s, obj3D);
            if (BSSoundHandle_Play(&s))
                return s.v;
            return 0;
        }
        self->PostErrorToLogger_2((const char*)str_UnableToSetTheSoundSPosition, msgId, 2);
        return 0;
    }
    self->PostErrorToLogger_2((const char*)str_ObjectReferenceHasNo3D, msgId, 2);
    return 0;
}
