// BSSoundHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSoundHandle.h
#include "types/BSSoundHandle.h"
#include "types/BSAudioManager.h"
#include "skd_ints.h"
#include "types/BSISoundOutputModel.h"
#include <windows.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names
#include "mem_tag_field_vcall.h"
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_PostSoundMessage(void* audioMgr /* src: GUESS (medium) */, int handle /* src: GUESS (medium) */);  // 140ccb7e0
extern "C" void BSAudioManager_PlayAfter(void* mgr /* src: GUESS (low) */, int id /* src: GUESS (low) */, unsigned delay /* src: GUESS (low) */);  // 140ccb830
extern "C" void BSAudioManager_StopSound(void* mgr, int h);  // 140ccb950
struct BSAudioManager;
extern "C" void BSAudioManager_SetVolume(BSAudioManager*, int, float);  // 140ccbe00
extern "C" void BSAudioManager_SetFrequency(BSAudioManager*, int, float);  // 140ccbf20
extern "C" void BSAudioManager_SetFrequencyVariance(BSAudioManager* p, int v, unsigned char f);  // 140ccbf80
extern "C" void BSAudioManager_SetStaticAttenuation(BSAudioManager*, unsigned int, unsigned short);  // 140ccc280
extern "C" void (*DAT_143273910)(void*);
extern "C" void sub_140ccc830(BSAudioManager* obj, int idx);
extern "C" void BSAudioManager_Seek(BSAudioManager*, unsigned int, unsigned int);  // 140ccc900
extern "C" void BSAudioManager_SetAtListener(BSAudioManager*, int, unsigned char);  // 140ccca00
extern "C" void BSAudioManager_ReleaseSound(void* mgr, int h);  // 140ccc670
extern "C" void BSAudioManager_FadeTo(void* self, int a, unsigned short b, unsigned short c, unsigned int d);  // 140ccb9a0
extern "C" void BSAudioManager_FadeInPlay(BSAudioManager* a, int v, unsigned short w);  // 140ccbab0
// sub_140cc9ee0: if (*p != -1) { call sub_140cca610 + sub_140ccb9a0(..,4000,v,0x1a); *p=-1; return 1 } return 0.
// Opaque_140cc9ee0_audioManager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cc9ee0_audioManager;
extern "C" void BSAudioManager_SetPriority(void*, int, int);  // 140cccaa0
extern "C" bool BSAudioManager_IsPlaying(void*, int);  // 140ccbb70
extern "C" bool BSAudioManager_IsValid(void* mgr, int h);  // 140ccc5c0
extern "C" float BSAudioManager_GetVolume(BSAudioManager*, unsigned int);  // 140ccbe60
extern "C" void sub_140ccc180(void* mgr, int id, float a, float b, float c);
extern "C" void sub_140ccc2e0(BSAudioManager*, int, unsigned short);
namespace {
// Struct_140cc9d60_retval: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc9d60_retval {
    unsigned char _pad_0[0x16C];
    unsigned char flags[0x4];  // 16C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSAudioManager)
};
static_assert(sizeof(Struct_140cc9d60_retval) == 0x170, "Struct_140cc9d60_retval layout");
}
extern "C" long long BSAudioManager_SetPlayCallback(BSAudioManager*, unsigned int, void*, long long);  // 140ccc710

// sub_140cc95d0  name: BSSoundHandle::Play  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc95d0 -- if handle (this->+0) != -1: state=1 (+8), forward (singleton, handle) to sub_140ccb7e0; ret true.
bool BSSoundHandle::Play() {
    SKD_FN(140cc95d0);
    int* self = (int*)this;
    int handle = self[0];  // src: GUESS (high)
    if (handle != -1) {
        self[2] = 1;  // state = playing (set before the message is posted)
        BSAudioManager_PostSoundMessage(BSAudioManager_GetSingleton_ca610(), handle);
        return true;
    }
    return false;
}

// sub_140cc9610  name: BSSoundHandle::PlayAfter  // src: FO4_PDB (BSSoundHandle::PlayAfter, obj order: same position between paired neighbours, sim 0.96)
// sub_140cc9610 -- if the handle id (self[0]) is valid: mark self[2] = 1 and post the id with a
// (delay) argument via sub_140ccb830(sub_140cca610(), id, delay); returns whether it was valid.
// sub_140cca610 is BSAudioManager::GetSingleton.
bool BSSoundHandle::PlayAfter(unsigned delay /* src: GUESS (medium) */) {
    SKD_FN(140cc9610);
    int* self = (int*)this;
    int id = self[0];  // src: GUESS (medium) -- handle id stored at offset 0
    if (id != -1) {
        self[2] = 1;
        BSAudioManager_PlayAfter(BSAudioManager_GetSingleton_ca610(), id, delay);
        return true;
    }
    return false;
}

// sub_140cc9660  name: BSSoundHandle::Pause  // src: COMMONLIB (CommonLibSSE-po3)
char BSSoundHandle::Pause() {
    SKD_FN(140cc9660);
    unsigned int* handle /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int prevId = *handle;  // src: GUESS (medium)
    if (prevId == 0xFFFFFFFFu)
        return 0;
    handle[2] = 3;
    BSAudioManager* manager = (BSAudioManager*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
    manager->SendPauseMessage(prevId);
    return 1;
}

// sub_140cc96a0  name: BSSoundHandle::Stop  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc96a0 -- if handle (this->+0) != -1: state=2 (+8), forward (singleton, handle) to sub_140ccb950; ret true.
bool BSSoundHandle::Stop() {
    SKD_FN(140cc96a0);
    int* self = (int*)this;
    int handle = self[0];  // src: GUESS (high) (sound handle id stored at +0)
    if (handle != -1) {
        self[2] = 2;
        BSAudioManager_StopSound(BSAudioManager_GetSingleton_ca610(), handle);
        return true;
    }
    return false;
}

// sub_140cc9760  name: BSSoundHandle::GetSoundType  // src: FO4_PDB (BSSoundHandle::GetSoundType, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.885), agrees with candidate rank 1)
// sub_140cc9760: if (*a1 == -1) return 0; else return sub_140ccbc20(sub_140cca610(a1,a2), *a1).
unsigned long long BSSoundHandle::GetSoundType(u64 unusedArg /* src: GUESS (low) */) {
    SKD_FN(140cc9760);
    unsigned int* handle /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int soundId = *handle;  // src: GUESS (medium)
    if (soundId == 0xFFFFFFFFu)  // -1 marks an invalid handle
        return 0;
    BSAudioManager* audioManager = (BSAudioManager*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
    audioManager->FindStateValue(soundId);
    return 0;
}

// sub_140cc9790  name: BSSoundHandle::SetSoundCategory  // src: FO4_PDB (BSSoundHandle::SetSoundCategory, Diaphora partial match (Local affinity, ratio 0.844), agrees with candidate rank 1)
// sub_140cc9790 -- if *p is a valid id and q is set, forward (mgr, id, q, s) to sub_140ccbcd0.
void BSSoundHandle::SetSoundCategory(long long payload /* src: GUESS (low) */, unsigned short flags /* src: GUESS (low) */) {
    SKD_FN(140cc9790);
    int* idPtr /* src: GUESS (medium) */ = (int*)this;
    int soundId = *idPtr;  // src: GUESS (medium)
    // -1 marks an invalid handle; skip the forward in that case.
    if (soundId != -1 && payload != 0) {
        BSAudioManager* manager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // BSAudioManager::GetSingleton  // src: GUESS (high)
        manager->SetSoundCategory(soundId, (void*)payload, flags);
    }
}

// sub_140cc97e0  name: BSSoundHandle::SetOutputModel  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc97e0 -- if *id valid and obj set: forward (singleton, id, obj)
void BSSoundHandle::SetOutputModel(BSISoundOutputModel* apOutputModel /* name src: FO4_PDB */) {
    SKD_FN(140cc97e0);
    int* handleId /* src: GUESS (high) */ = (int*)this;
    int id = *handleId;
    if (id != -1 && apOutputModel != 0) {
        BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) BSAudioManager::GetSingleton
        audioMgr->SetSoundOutputModel(id, apOutputModel);
    }
}

// sub_140cc9850  name: BSSoundHandle::SetVolume  // src: COMMONLIB (CommonLibSSE-po3)
char BSSoundHandle::SetVolume(float volume /* src: GUESS (high) */) {
    SKD_FN(140cc9850);
    unsigned int* handle /* src: GUESS (high) */ = (unsigned int*)this;
    unsigned int handleId = *handle;  // src: GUESS (medium)
    // 0xFFFFFFFF is the invalid-handle sentinel; nothing to set.
    if (handleId == 0xFFFFFFFFu)
        return 0;
    BSAudioManager* audioManager = (BSAudioManager*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
    BSAudioManager_SetVolume(audioManager, handleId, volume);
    return 1;
}

// sub_140cc98a0  name: BSSoundHandle::SetFrequency  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc98a0: if *a1 != -1, forward (sub_140cca610(), *a1, a2) to sub_140ccbf20 and return true; else false.
char BSSoundHandle::SetFrequency(float frequency /* src: GUESS (medium) */) {
    SKD_FN(140cc98a0);
    unsigned int* handleId /* src: GUESS (high) */ = (unsigned int*)this;
    unsigned int id = *handleId;  // src: GUESS (medium)
    if (id == 0xFFFFFFFFu)  // -1 marks an empty sound handle
        return 0;
    BSAudioManager* audioManager = (BSAudioManager*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
    BSAudioManager_SetFrequency(audioManager, id, frequency);
    return 1;
}

// sub_140cc98f0  name: BSSoundHandle::SetFrequencyVariance  // src: FO4_PDB (BSSoundHandle::SetFrequencyVariance, obj order: same position between paired neighbours, sim 0.91)
// sub_140cc98f0: if (*a1 == -1) return 0; sub_140ccbf80(sub_140cca610(a1), *a1, a2); return 1;
char BSSoundHandle::SetFrequencyVariance(char flags /* src: GUESS (low) */) {
    SKD_FN(140cc98f0);
    unsigned int* handle /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int id = *handle;  // src: GUESS (medium)
    unsigned char flags8 = flags;  // src: GUESS (low)
    // 0xFFFFFFFF marks an invalid or released sound handle
    if (id == 0xFFFFFFFFu)
        return 0;
    BSAudioManager* audioManager = (BSAudioManager*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
    BSAudioManager_SetFrequencyVariance(audioManager, id, flags8);
    return 1;
}

// sub_140cc9940  name: BSSoundHandle::SetStaticAttenuation  // src: FO4_PDB (BSSoundHandle::SetStaticAttenuation, obj order: same position between paired neighbours, sim 0.91)
// sub_140cc9940: if (*a1 == -1) return 0; sub_140ccc280(sub_140cca610(a1), *a1, a2); return 1;
char BSSoundHandle::SetStaticAttenuation(unsigned short flags /* src: GUESS (low) */) {
    SKD_FN(140cc9940);
    unsigned int* handle /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int handleId = *handle;  // src: GUESS (medium) -1 marks an invalid handle
    unsigned short flagsCopy = flags;  // src: GUESS (low)
    if (handleId == 0xFFFFFFFF)
        return 0;
    BSAudioManager* manager = (BSAudioManager*)(((unsigned long long (*)(unsigned int*))BSAudioManager_GetSingleton_ca610)(handle));  // src: GUESS (medium) BSAudioManager singleton
    BSAudioManager_SetStaticAttenuation(manager, handleId, flagsCopy);
    return 1;
}

// sub_140cc99c0  name: BSSoundHandle::SetPosition  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc99c0 -- if the handle (*p) is valid, forward it with three float parameters to the
// manager (sub_140ccc080 on sub_140cca610()); returns whether the handle was valid.
bool BSSoundHandle::SetPosition(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, float z /* src: GUESS (medium) */) {
    SKD_FN(140cc99c0);
    int* handle /* src: GUESS (medium) */ = (int*)this;
    int soundId = *handle;  // src: GUESS (medium)
    if (soundId != -1) {
        BSAudioManager* audioMgr = (BSAudioManager*)((void* (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
        audioMgr->QueueSetSoundPosition(soundId, x, y, z);
    }
    return soundId != -1;
}

// sub_140cc9bb0  name: BSSoundHandle::SetObjectToFollow  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc9bb0 -- if handle (*p) is valid and `q` non-null: run the optional global pre-hook
// DAT_143273910(q) (re-reading the handle afterwards) then register q with the manager
// (sub_140ccc760 on sub_140cca610()).
void BSSoundHandle::SetObjectToFollow(NiNode* apObj /* name src: FO4_PDB */) {
    SKD_FN(140cc9bb0);
    int* handle /* src: GUESS (medium) */ = (int*)this;
    int id = *handle;  // src: GUESS (medium)
    if (id != -1 && apObj != 0) {
        if (BSSoundHandle_pfnAddMovingSoundCallback != 0) {
            BSSoundHandle_pfnAddMovingSoundCallback(apObj);
            id = *handle;
        }
        BSAudioManager* mgr = (BSAudioManager*)((void* (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
        mgr->SetObjectToFollow(id, apObj);
    }
}

// sub_140cc9c10  name: BSSoundHandle::ClearFollowedObject  // src: FO4_PDB (BSSoundHandle::ClearFollowedObject, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140cc9c10 -- if (*p != -1) { o = sub_140cca610(p); sub_140ccc830(o, *p); }
void BSSoundHandle::ClearFollowedObject() {
    SKD_FN(140cc9c10);
    int* slot /* src: GUESS (medium) */ = (int*)this;
    int index = *slot;  // src: GUESS (medium)
    if (index != -1) {
        BSAudioManager* audioMgr = (BSAudioManager*)((void* (*)(int* p))BSAudioManager_GetSingleton_ca610)(slot);  // src: GUESS (medium)
        sub_140ccc830(audioMgr, index);
    }
}

// sub_140cc9c40  name: BSSoundHandle::Seek  // src: FO4_PDB (BSSoundHandle::Seek, obj order: same position between paired neighbours, sim 1.00)
void BSSoundHandle::Seek(unsigned int arg /* src: GUESS (low) */) {
    SKD_FN(140cc9c40);
    unsigned int* handle /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int id = *handle;  // src: GUESS (medium) id read from the handle; -1 means empty
    unsigned int copy = arg;  // src: GUESS (low) copy of the second argument
    if (id != 0xFFFFFFFFu) {
        // sub_140cca610 is BSAudioManager::GetSingleton; the extern above has no params, so it is called through a cast
        BSAudioManager* singleton = (BSAudioManager*)(((unsigned long long (*)(unsigned int*, unsigned int))BSAudioManager_GetSingleton_ca610)(handle, arg));  // src: GUESS (medium) BSAudioManager singleton
        BSAudioManager_Seek(singleton, id, copy);
    }
}

// sub_140cc9cb0  name: BSSoundHandle::SetFollowsListener  // src: FO4_PDB (BSSoundHandle::SetFollowsListener, obj order: same position between paired neighbours, sim 0.94)
// sub_140cc9cb0: if *a1 != -1, call sub_140cca610 and pass its result with *a1 and a2 to sub_140ccca00.
void BSSoundHandle::SetFollowsListener(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140cc9cb0);
    unsigned int* handle /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int value = *handle;  // src: GUESS (medium)
    unsigned char flagCopy = flag;  // src: GUESS (low)
    if (*handle != 0xFFFFFFFFu) {  // -1 means no valid entry
        BSAudioManager* audioManager = (BSAudioManager*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // BSAudioManager::GetSingleton; src: GUESS (medium)
        BSAudioManager_SetAtListener(audioManager, value, flagCopy);
    }
}

// sub_140cc9dd0  name: BSSoundHandle::NonForwardingRelease  // src: FO4_PDB (BSSoundHandle::NonForwardingRelease, obj order: same position between paired neighbours, sim 0.86)
// sub_140cc9dd0 -- if handle (this->+0) != -1: sub_140ccc670(singleton, handle); handle = -1; return true; else false.
bool BSSoundHandle::NonForwardingRelease() {
    SKD_FN(140cc9dd0);
    int* self = (int*)this;
    int handle = *self;  // src: GUESS (high) -- sound handle stored at this+0
    if (handle != -1) {
        BSAudioManager_ReleaseSound(BSAudioManager_GetSingleton_ca610(), handle);
        *self = -1;
        return true;
    }
    return false;
}

// sub_140cc9e20  name: BSSoundHandle::FadeTo  // src: FO4_PDB (BSSoundHandle::FadeTo, obj order: same position between paired neighbours, sim 0.89)
// sub_140cc9e20: if (*a1 == -1) return 0; otherwise sub_140ccb9a0(sub_140cca610(), *a1, a2, a3, 0); return 1.
char BSSoundHandle::FadeTo(unsigned short flagsLo /* src: GUESS (low) */, unsigned short flagsHi /* src: GUESS (low) */) {
    SKD_FN(140cc9e20);
    int* handle /* src: GUESS (medium) */ = (int*)this;
    int id = *handle;  // src: GUESS (medium)
    if (id == -1)
        return 0;
    int* audioMgr = (int*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium) BSAudioManager singleton
    BSAudioManager_FadeTo(audioMgr, id, flagsLo, flagsHi, 0);
    return 1;
}

// sub_140cc9e90  name: BSSoundHandle::FadeInPlay  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc9e90: if *a1 != -1, set a1[2]=1, call sub_140cca610(a1) and sub_140ccbab0(result, *a1, a2); returns bool.
char BSSoundHandle::FadeInPlay(unsigned short arg /* src: GUESS (low) */) {
    SKD_FN(140cc9e90);
    unsigned int* handle /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int handleId = *handle;  // src: GUESS (medium) — -1 marks an empty handle
    unsigned short fadeArg = arg;  // src: GUESS (low)
    if (handleId == 0xFFFFFFFFu)
        return 0;
    handle[2] = 1;
    // sub_140cca610 is BSAudioManager::GetSingleton; its result is passed to QueueHandlePlay.
    BSAudioManager* owner = (BSAudioManager*)(((unsigned long long (*)(unsigned int*))BSAudioManager_GetSingleton_ca610)(handle));  // src: GUESS (low)
    BSAudioManager_FadeInPlay(owner, handleId, fadeArg);
    return 1;
}

// sub_140cc9ee0  name: BSSoundHandle::FadeOutAndRelease  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc9ee0: if (*p != -1) { call sub_140cca610 + sub_140ccb9a0(..,4000,v,0x1a); *p=-1; return 1 } return 0.
bool BSSoundHandle::FadeOutAndRelease(unsigned short volume /* src: GUESS (low) */) {
    SKD_FN(140cc9ee0);
    int* handle /* src: GUESS (high) */ = (int*)this;
    int soundId = *handle;  // src: GUESS (medium)
    if (soundId != -1) {
        // Audio manager singleton supplies the fade target.
        Opaque_140cc9ee0_audioManager* audioManager = (Opaque_140cc9ee0_audioManager*)((void* (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
        ((void (*)(void*, int, unsigned short, unsigned short, unsigned int))BSAudioManager_FadeTo)(audioManager, soundId, 4000, volume, 0x1a);
        *handle = -1;
        return true;
    }
    return false;
}

// sub_140cc9f60  name: BSSoundHandle::CloneState  // src: FO4_PDB (order: between 140cc9ee0 and 140ccae20; same size, bytes alike, no other candidate close; FO4 size 48, here 48)
// sub_140cc9f60 -- if the handle at *p is valid (!= -1), look up its manager and forward (handle, arg).
void BSSoundHandle::CloneState(int arg /* src: GUESS (low) */) {
    SKD_FN(140cc9f60);
    int* handlePtr /* src: GUESS (medium) */ = (int*)this;
    int handle = *handlePtr;  // src: GUESS (medium)
    if (handle != -1) BSAudioManager_SetPriority(((void* (*)())BSAudioManager_GetSingleton_ca610)(), handle, arg);
}

// sub_140cc96e0  name: BSSoundHandle::IsPlaying  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc96e0 -- bool: h = p[0]; h == -1 -> false; byte p[1] ? p[2] == 1 : tail sub_140ccbb70(sub_140cca610(), h).
bool BSSoundHandle::IsPlaying() {
    SKD_FN(140cc96e0);
    int* handle /* src: GUESS (medium) */ = (int*)this;
    int id = handle[0];  // src: GUESS (medium) -- sound id; -1 means no sound
    if (id == -1) return false;
    if ((char)handle[1] != 0) return handle[2] == 1;
    return BSAudioManager_IsPlaying(BSAudioManager_GetSingleton_ca610(), id);
}

// sub_140cc9730  name: BSSoundHandle::IsValid  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc9730 -- if handle (this->+0) != -1: tail-call sub_140ccc5c0(singleton, handle) (bool result); else false.
bool BSSoundHandle::IsValid() {
    SKD_FN(140cc9730);
    int* self = (int*)this;
    int handle = self[0];  // src: GUESS (medium)
    if (handle != -1) return BSAudioManager_IsValid(BSAudioManager_GetSingleton_ca610(), handle);
    return false;
}

// sub_140cc9820  name: BSSoundHandle::GetVolume  // src: FO4_PDB (BSSoundHandle::GetVolume, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.885), agrees with candidate rank 1)
// sub_140cca610 is BSAudioManager::GetSingleton (known name); called with (handle, context).
// sub_140cc9820: returns 0.0 if *a1 == -1; else tail-calls sub_140ccbe60(sub_140cca610(a1,a2), *a1).
float BSSoundHandle::GetVolume(long long context /* src: GUESS (low) */) {
    SKD_FN(140cc9820);
    unsigned int* soundHandle /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int handleId = *soundHandle;  // src: GUESS (medium)
    if (handleId == 0xFFFFFFFFu)  // -1 marks an invalid handle
        return 0.0;
    BSAudioManager* audioManager = (BSAudioManager*)(((unsigned long long (*)(void*, long long))BSAudioManager_GetSingleton_ca610)(soundHandle, context));  // src: GUESS (medium)
    return BSAudioManager_GetVolume(audioManager, handleId);
}

// sub_140cc9b70  name: BSSoundHandle::SetBeamEnd  // src: FO4_PDB (?SetBeamEnd@BSSoundHandle@@QEAA_NAEBVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 2.8 above the next one)
// sub_140cc9b70: if *a1 != -1, call sub_140cca610(a1,a2) and pass result, *a1, a2 to sub_140ccc2e0.
void BSSoundHandle::SetBeamEnd(unsigned short param /* src: GUESS (low) */) {
    SKD_FN(140cc9b70);
    unsigned int* handle /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int handleId = *handle;  // src: GUESS (medium)
    unsigned short paramCopy = param;  // src: GUESS (low)
    // 0xFFFFFFFF marks an invalid handle; nothing to do.
    if (handleId != 0xFFFFFFFFu) {
        // sub_140cca610 = BSAudioManager::GetSingleton (known name, comment only)
        BSAudioManager* audioManager = (BSAudioManager*)(((unsigned long long (*)(unsigned int*, unsigned short))BSAudioManager_GetSingleton_ca610)(handle, param));  // src: GUESS (medium)
        // sub_140ccc2e0 = BSAudioManager::SetStaticAttenuation (known name, comment only)
        sub_140ccc2e0(audioManager, handleId, paramCopy);
    }
}

// sub_140cc9c80  name: BSSoundHandle::GetPlaybackPosition  // src: FO4_PDB (BSSoundHandle::GetPlaybackPosition, obj order: same position between paired neighbours, sim 1.00)
// Returns 0 if *a1 == -1; else tail-calls sub_140ccc950(sub_140cca610(a1,a2), *a1).
__int64 BSSoundHandle::GetPlaybackPosition(__int64 ctx /* src: GUESS (low) */) {
    SKD_FN(140cc9c80);
    unsigned int* keyPtr /* src: GUESS (low) */ = (unsigned int*)this;
    unsigned int keyValue = *keyPtr;  // src: GUESS (medium)
    if (keyValue == 0xFFFFFFFFu)
        return 0;
    BSAudioManager* result = (BSAudioManager*)(((unsigned long long (*)(void*, long long))BSAudioManager_GetSingleton_ca610)(keyPtr, ctx));  // src: GUESS (low)
    return result->GetPlaybackPosition(keyValue);
}

// sub_140cc9d60  name: BSSoundHandle::Release  // src: FO4_PDB (order: between 140cc9cf0 and 140cc9dd0; position, no other candidate close, 2 direct neighbours paired; FO4 size 89, here 97)
// sub_140cc9d60: conditional call of a2(a3,0x1388) then sub_140ccc710 dispatch on *a1 != -1
long long BSSoundHandle::Release(long long (*callback)(long long, long long) /* src: GUESS (medium) */, s64 callbackArg /* src: GUESS (medium) */) {
    SKD_FN(140cc9d60);
    unsigned int* soundId /* src: GUESS (low) */ = (unsigned int*)this;
    Struct_140cc9d60_retval* retval = (Struct_140cc9d60_retval*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (low)
    // flag bit 0 at +0x16C of the audio manager gates the fade callback
    if ((*(unsigned char*)&retval->flags & 1) == 0 && callback)
        retval = (Struct_140cc9d60_retval*)callback(callbackArg, 0x1388);
    unsigned int id = *soundId;  // src: GUESS (low)
    if (id != 0xFFFFFFFFu) {
        BSAudioManager* audioManager = (BSAudioManager*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (low)
        return BSAudioManager_SetPlayCallback(audioManager, id, (void*)callback, callbackArg);
    }
    return (long long)retval;  // src: GUESS (low)
}
