// TESAudio: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAudio.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESAudio.cpp.
#include "types/TESAudio.h"
#include "types/TESBoundAnimObject.h"
#include "types/TESSound.h"
#include "types/TESFile.h"
#include "form_create_load_scrap_sized_delete.h"
#include "types/TESForm.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BGSPlayerMusicChanger.h"
#include "types/TESAudio__ScriptedMusicState.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
namespace {
// Struct_1405e99c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e99c0_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_1405e99c0_globalHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e99c0_globalHolder {
    unsigned char _pad_0[0x40];
    char* reverbType;  // 40  src: GUESS (low) (field of BGSAcousticSpace)
};
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();
extern "C" void sub_140cccf50();
extern "C" unsigned BSAudioUtil_ClampFadeTimeSeconds(float x);
extern "C" void* DAT_1432119c8;
extern "C" float DAT_1420b4af0;
namespace {
// Struct_1405e9cd0_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e9cd0_entries {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* dataBase;  // 08  src: GUESS (low)
};
}
extern "C" void sub_140737630(char* a, char* b);
extern "C" unsigned long long DAT_1432119d8;
extern "C" char* DAT_1431dfd80;

// sub_1405e99c0  name: TESAudio::SetReverbOverride  // src: LE_MAP (?SetReverbOverride@TESAudio@@YAXPAVBGSReverbParameters@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 3.1)
// static
void TESAudio::SetReverbOverride() {
    SKD_FN(1405e99c0);
    Struct_1405e99c0_obj* obj = 0;  // src: GUESS (low) 0x98-byte object, only its shape is known
    Struct_1405e99c0_globalHolder* globalHolder = (Struct_1405e99c0_globalHolder*)pCurrentSpace;  // src: GUESS (low) global whose +0x40 holds the object
    if (globalHolder)
        obj = (Struct_1405e99c0_obj*)globalHolder->reverbType;
    // Reuse the cached object; allocate one on first use.
    if (!obj) {
        obj = (Struct_1405e99c0_obj*)BGSDefaultObjectManager_GetDefaultObject(0x98);
        if (!obj)
            return;
    }
    unsigned short scaledValue = BSAudioUtil_ClampFadeTimeSeconds(fReverbTransitionTime_Audio);  // src: GUESS (low) float converted to a 16-bit value
    unsigned long long audioMgr = BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) result of BSAudioManager::GetSingleton
    // Hand the object's +0x20 sub-block and the scaled value to the audio manager.
    ((void (*)(unsigned long long, char*, unsigned))sub_140cccf50)(audioMgr, (char*)&obj->unk20, scaledValue);
}

// sub_1405e9cd0  name: TESAudio::SaveGame  // src: LE_MAP (?SaveGame@TESAudio@@YAXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void TESAudio::SaveGame(BGSSaveGameBuffer* self, __int64 a2, __int64 a3, __int64 a4) {
    SKD_FN(1405e9cd0);
    self->WriteTag3(pNoActivationSound);
    TESAudio__ScriptedMusicState* globals = (TESAudio__ScriptedMusicState*)g_TESAudio_pTESAudio_ScriptedMusicState;  // src: GUESS (medium) global state object
    Struct_1405e9cd0_entries* entries = (Struct_1405e9cd0_entries*)&globals->musicTypeCapacity;  // src: GUESS (medium) array header inside the state object
    uint32_t count = entries ? globals->currentTypesSize : 0;  // src: GUESS (medium) element count at +0x28
    // WriteVarInt(buf, count): writes the element count before the entries
    self->SaveVariableSizedValue(count, 0, (void*)a4);
    if (count) {
        size_t offset = 0;  // src: GUESS (medium) byte offset into the entry storage
        size_t remaining = count;  // src: GUESS (medium) entries left to write
        do {
            char* dataBase = (char*)&entries->dataBase;  // src: GUESS (low) entry storage base
            if (entries->capacity >= 0) {
                dataBase = (char*)entries->dataBase;
            }
            self->WriteTag3(*(unsigned long long*)(dataBase + offset));
            offset += 8;
            --remaining;
        } while (remaining);
    }
    BGSPlayerMusicChanger* mgr = (BGSPlayerMusicChanger*)BGSPlayerMusicChanger::GetSingleton();  // src: GUESS (low) manager returned by the getter
    sub_140737630((char*)mgr, (char*)self);
}
