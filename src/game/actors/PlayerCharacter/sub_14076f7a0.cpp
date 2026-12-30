// name: `anonymous namespace'::SetupPlayerAudioOverrides  // src: FO4_PDB (`anonymous namespace'::SetupPlayerAudioOverrides, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.43; callees same 1, other 0)
// Dispatches self/second to sub_140ccb5f0 against the objects returned by sub_140154440(0x95) and (0x96).
#include "types/BSFadeNode.h"
#include "types/TESForm.h"
#include <windows.h>

namespace {
// Struct_14076f7a0_entry96: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14076f7a0_entry96 {
    unsigned char _pad_0[0x20];
    unsigned char outputModel[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14076f7a0_entry96) == 0x28, "Struct_14076f7a0_entry96 layout");
}

namespace {
// Struct_14076f7a0_entry95: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14076f7a0_entry95 {
    unsigned char _pad_0[0x20];
    unsigned char outputModel[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14076f7a0_entry95) == 0x28, "Struct_14076f7a0_entry95 layout");
}

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610: BSAudioManager::GetSingleton
extern "C" long long BSAudioManager_SetObjectOutputOverride(void* rcx, BSFadeNode* rdx, void* r8);  // 140ccb5f0

extern "C" long long sub_14076f7a0(BSFadeNode* self /* src: GUESS (low) */, BSFadeNode* second /* src: GUESS (low) */) {
    TESForm* entry95 = BGSDefaultObjectManager_GetDefaultObject(0x95);  // src: GUESS (medium)
    TESForm* form96 = BGSDefaultObjectManager_GetDefaultObject(0x96);  // src: GUESS (medium)
    Struct_14076f7a0_entry96* entry96 = (Struct_14076f7a0_entry96*)form96;  // src: GUESS (medium)
    if (entry95) {
        BSAudioManager_SetObjectOutputOverride((void*)BSAudioManager_GetSingleton_ca610(), self, ((Struct_14076f7a0_entry95*)entry95)->outputModel);
        if (!entry96)
            return BSAudioManager_SetObjectOutputOverride((void*)BSAudioManager_GetSingleton_ca610(), second, ((Struct_14076f7a0_entry95*)entry95)->outputModel);
    } else if (!form96) {
        return (long long)form96;
    }
    long long dispatchRet = BSAudioManager_SetObjectOutputOverride((void*)BSAudioManager_GetSingleton_ca610(), second, &entry96->outputModel);  // src: GUESS (medium)
    if (!entry95) {
        char* target = 0;  // src: GUESS (medium)
        if (entry96)
            target = (char*)&entry96->outputModel;
        return BSAudioManager_SetObjectOutputOverride((void*)BSAudioManager_GetSingleton_ca610(), self, target);
    }
    return dispatchRet;  // src: GUESS (low)
}
