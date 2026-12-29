// SkyrimScript -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/script/SkyrimScript/SkyrimScript.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct TESForm;  // classhdr: method type
struct BSScript__Internal__VirtualMachine;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct StoryEventPayload;  // classhdr: method type
struct SkyrimScript {
    static SKD_METHOD void LogFormError(TESForm* self, void* ctx__p, BSScript__Internal__VirtualMachine* obj, int stackId /* src: GUESS (low) */, unsigned severity /* src: GUESS (low) */); // sub_1409cf6e0
    static SKD_METHOD void LogAliasError(void* alias, const char* message, BSScript__IVirtualMachine* vm, unsigned stackID, unsigned severity); // sub_1409cf840
    static SKD_METHOD bool ReadFormIDFromSave(BSMemStorage* self /* src: GUESS (medium) */, int* out_value /* src: GUESS (high) */); // sub_1409cfa00
    static SKD_METHOD void TranslateAndDispatchStoryEvent(void* sourceRef /* src: GUESS (low) */, StoryEventPayload* storyEvent /* src: GUESS (medium) */, void** vm /* src: GUESS (medium) */); // sub_1409cfa60
    static SKD_METHOD char CheckRegisterLOSValid(TESForm* sourceActor /* src: GUESS (high) */, void* target__p, BSScript__Internal__VirtualMachine* errorSink /* src: GUESS (high) */, unsigned stackId /* src: GUESS (high) */); // sub_1409d1a40
    static SKD_METHOD bool LoadObjectReferenceHandle(long long* owner /* src: GUESS (low) */, unsigned* result /* src: GUESS (medium) */); // sub_1409d1b80
    static SKD_METHOD void BindActorToScript(void* vm__p); // sub_140a03c00
    static SKD_METHOD void* CleanupActorBindings();     // sub_140a08fb0
    static SKD_METHOD long long BindAlchemyItemToScript(void** selfRef /* src: GUESS (low) */); // sub_140a135b0
    static SKD_METHOD long long BindBGSMessageToScript(void** owner /* src: GUESS (medium) */); // sub_140a1a0f0
    static SKD_METHOD long long BindBGSMusicTypeToScript(void** objSlot /* src: GUESS (low) */); // sub_140a1b080
    static SKD_METHOD unsigned int BindBGSSceneToScript(void** owner /* src: GUESS (low) */); // sub_140a1d240
    static SKD_METHOD long long BindEffectSettingToScript(void** vmArgs /* src: GUESS (medium) */); // sub_140a22a80
    static SKD_METHOD long long BindEnchantmentItemToScript(BSScript__IVirtualMachine** objRef /* src: GUESS (medium) (the VM the native function is bound on: slot 0x18 BindNativeMethod) */); // sub_140a22dc0
    static SKD_METHOD long long BindIngredientItemToScript(void** owner /* src: GUESS (medium) */); // sub_140a2ebd0
    static SKD_METHOD long long BindSkyrimToScript(void** apVM /* name src: FO4_PDB */); // sub_140a325a0
    static SKD_METHOD long long BindTESGlobalToScript(void** vmArgs /* src: GUESS (low) */); // sub_140a39f10
    static SKD_METHOD long long BindTESLevCharacterToScript(void** owner /* src: GUESS (low) */); // sub_140a3b180
    static SKD_METHOD long long BindTESLevItemToScript(void** owner /* src: GUESS (low) */); // sub_140a3ba00
    static SKD_METHOD unsigned BindTESLevSpellToScript(void** owner /* src: GUESS (medium) */); // sub_140a3c310
    static SKD_METHOD long long BindTESObjectACTIToScript(void** objPtr /* src: GUESS (medium) */); // sub_140a3ea50
    static SKD_METHOD void CleanupTESObjectREFRBindings(); // sub_140a4f440
    static SKD_METHOD bool SaveTESObjectREFRBindingData(BSMemStorage* self /* src: GUESS (high) */); // sub_140a4f5c0
    static SKD_METHOD long long BindTESObjectWEAPToScript(void** owner /* src: GUESS (low) */); // sub_140a5e260
    static SKD_METHOD void* CleanupTESQuestBindings();  // sub_140a61140
    static SKD_METHOD unsigned long long BindTESTopicToScript(void** args /* src: GUESS (medium) */); // sub_140a633f0
    static SKD_METHOD unsigned BindTESTopicInfoToScript(void** vm /* src: GUESS (medium) */); // sub_140a63790
    static SKD_METHOD long long BindUtilityToScript(void** owner /* src: GUESS (medium) */); // sub_140a65770
    static SKD_METHOD void BindBGSBaseAliasToScript(void* vm__p); // sub_140a14190
    static SKD_METHOD void BindBGSLocationToScript(void* vm__p); // sub_140a17b30
    static SKD_METHOD void BindBGSRefAliasToScript(void* vm__p); // sub_140a1b7d0
    static SKD_METHOD bool LoadKeyedPointerArray(BSMemStorage* stream /* src: GUESS (medium) */, void* a2__p); // sub_1409cf510
    static SKD_METHOD void CloseLog();                  // sub_140a21250
    static SKD_METHOD long long BindTESObjectLIGHToScript(void** vmRef /* src: GUESS (medium) */); // sub_140a412e0
    static SKD_METHOD void SetOrAddKeyValue(unsigned key /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */); // sub_140a5df70
    static SKD_METHOD unsigned long RemoveMatchingEntries(int value /* src: GUESS (medium) */); // sub_140a5d9f0
    static SKD_METHOD bool SaveObjectReferenceHandle(BSMemStorage* self /* src: GUESS (low) */, unsigned* handle /* src: GUESS (medium) */); // sub_1409d1ad0
    static SKD_METHOD void BindDebugToScript(void* vm__p); // sub_140a1fbf0
    static SKD_METHOD void BindGameToScript(void* vm__p); // sub_140a25a70
    static SKD_METHOD void BindListFormToScript(void* vm__p); // sub_140a2f610
    static SKD_METHOD void BindTESFormToScript(void* vm__p); // sub_140a37fe0
};
