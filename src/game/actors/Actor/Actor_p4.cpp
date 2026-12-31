// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/TESBoundObject.h"
#include "types/BSAudioManager.h"
#include "types/BaseExtraList.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "mem_alloc_free_tag_sized_delete.h"
#include "types/BSFadeNode.h"
#include "types/AIProcess.h"

namespace {
// Struct_1406af480_awakeRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406af480_awakeRecord {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406af480_awakeRecord) == 0x28, "Struct_1406af480_awakeRecord layout");
}

// Opaque_1406af480_awakeRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406af480_awakeRecord;
extern "C" char* TESPackage_CreatePackage(int);  // 140496a80
extern "C" {
bool BSSoundHandle_IsValid(void*);
void* sub_1403c62f0(void*, void*);
void* BSAudioManager_GetSingleton_ca610();
void BSSoundHandle_Play(void*);
void BSSoundHandle_Stop(void*);
void BSSoundHandle_SetObjectToFollow(void*, void*);
void BSSoundHandle_SetPosition_c99c0(void*, float, float, float);
void BSFixedString_Release(void*);
void BSFixedString_ctor_b0f90(void*, const char*);
void ExtraDataList_GetCreatureAwakeSound(void*, void*);
void ExtraDataList_SetCreatureAwakeSound(void*, void*);
}
namespace {
struct FS {
    void* s;
    FS(const char* n) { BSFixedString_ctor_b0f90(this, n); }
    ~FS() { BSFixedString_Release(this); }
};
static void* Lookup(void* p, const FS& k) { return sub_1403c62f0(p, (void*)&k); }
}

// sub_14067fc60  name: Actor::InitiateDoNothingPackage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14067fc60 -- under alloc-tag 0x70: when the actor's process (+0xf8) has state byte (+0x137) < 2, create a type-0x1b
// package (sub_140496a80), set flag 4, init it (sub_14049c530(pkg,0)) and push it via virtual +0x6f8(pkg,0,1).
void Actor::InitiateDoNothingPackage() {
    SKD_FN(14067fc60);
    AutoMemContext tag(MC_AI_HIGH);
    if (this->currentProcess != nullptr && this->currentProcess->processLevel < 2) {
        TESPackage* pkg = (TESPackage*)TESPackage_CreatePackage(0x1b);
        pkg->packData.packFlags |= 4u;
        pkg->CalculateProcedureType(0);
        ((void (*)(void*, void*, int, int))(*(const Actor_vtbl**)(this))->PutCreatedPackage)(this, pkg, 0, 1);
    }
}

// sub_1406af480  name: Actor::UpdateAwakeSound  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406af480 - applies "enum_awake" lookup to an object's embedded record
void Actor::UpdateAwakeSound(BSFadeNode* objToFollow /* src: GUESS (medium) */) {
    SKD_FN(1406af480);
    if (!this)
        return;
    struct {
        int a;
        char b;
        int c;
    } handle;  // src: GUESS (medium) BSSoundHandle
    handle.a = -1;
    handle.b = 0;
    handle.c = 0;
    if (!objToFollow)
        return;
    BaseExtraList* extraListPtr = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium) this->extraList
    if (!extraListPtr)
        return;
    ExtraDataList_GetCreatureAwakeSound(extraListPtr, &handle);
    if (!BSSoundHandle_IsValid(&handle)) {
        TESBoundObject* parentObj = this->data.objectReference;  // src: GUESS (medium) parent ref
        Opaque_1406af480_awakeRecord* awakeRecord = (Opaque_1406af480_awakeRecord*)(parentObj ? Lookup(parentObj, FS("enum_awake")) : 0);  // src: GUESS (medium) "enum_awake" record
        if (awakeRecord) {
            BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) BSAudioManager::GetSingleton
            audioManager->GetSoundHandle((int*)&handle, ((Struct_1406af480_awakeRecord*)awakeRecord)->soundDescriptor, 0);
            ExtraDataList_SetCreatureAwakeSound(extraListPtr, &handle);
            BSSoundHandle_SetObjectToFollow(&handle, objToFollow);
            BSSoundHandle_SetPosition_c99c0(&handle, this->data.location.x, this->data.location.y, this->data.location.z);
        }
    }
    unsigned actorStateBits = this->actorState1.lifeState;  // src: GUESS (medium) actor state flags
    if (this->IsDead(false) || (actorStateBits & 0x3c000) == 0xc000 || (actorStateBits & 0x3c000) == 0x1c000)
        BSSoundHandle_Stop(&handle);
    else
        BSSoundHandle_Play(&handle);
}
