// TESAudio -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/TESAudio.cpp, src/shared/tesforms/TESAudio_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1405e8840;  // classhdr: method type
struct Actor;
// a namespace in the original
struct BGSSaveGameBuffer;
struct BSTEventSource;  // classhdr: method type
struct BGSAcousticSpace;  // classhdr: method type
struct BGSSoundDescriptorForm;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESAudio {
    static SKD_METHOD unsigned long CategorizeVoice(Actor* self, Struct_1405e8840* handle /* src: GUESS (medium) */); // sub_1405e8840
    static SKD_METHOD void SetReverbOverride();         // sub_1405e99c0
    static SKD_METHOD void SaveGame(BGSSaveGameBuffer* self, __int64 a2, __int64 a3, __int64 a4); // sub_1405e9cd0
    static SKD_METHOD void InitSDM(BSTEventSource* owner /* src: GUESS (low) */); // sub_1405e85e0
    static SKD_METHOD void KillSDM();                   // sub_1405e8720
    static SKD_METHOD void UpdateRegionSounds();        // sub_1405e8e30
    static SKD_METHOD void SetAcousticSpace(BGSAcousticSpace* self /* src: GUESS (high) */); // sub_1405e9780
    static SKD_METHOD void ClearAcousticSpace(BGSAcousticSpace* self /* src: GUESS (medium) */); // sub_1405e9880
    static SKD_METHOD BGSSoundDescriptorForm* GetNoActivationSound(); // sub_1405e9ae0
    static SKD_METHOD long long LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (high) */); // sub_1405e9d80
    static SKD_METHOD long long Revert();               // sub_1405e9e30
};
