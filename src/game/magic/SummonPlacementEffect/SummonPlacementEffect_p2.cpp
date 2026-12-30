// SummonPlacementEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SummonPlacementEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SummonPlacementEffect.cpp.
#include "types/TESModelTextureSwap.h"
#include "types/NiAVObject.h"
#include "types/BGSArtObjectCloneTask.h"
#include <intrin.h>
#include "types/SummonPlacementEffect.h"
#include <windows.h>
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
struct BGSArtObjectCloneTask;
struct BSFadeNode;
struct IAnimationGraphManagerHolder;
struct NiAVObject;
struct SimpleAnimationGraphManagerHolder;

namespace {
// Struct_1405e4ee0_newArt3D: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e4ee0_newArt3D {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e4ee0_newArt3D) == 0xC, "Struct_1405e4ee0_newArt3D layout");
}

namespace {
// Struct_1405e4ee0_artObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e4ee0_artObject {
    unsigned char _pad_0[0x30];
    unsigned char model[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e4ee0_artObject) == 0x38, "Struct_1405e4ee0_artObject layout");
}

// Opaque_1405e4ee0_artData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e4ee0_artData;
extern "C" unsigned char BGSArtObjectCloneTask_PollAvailableState(BGSArtObjectCloneTask* a);  // 14025d200
extern "C" void IAnimationGraphManagerHolder_ClearAnimationGraphManager(void* a);  // 140553eb0
extern "C" bool SimpleAnimationGraphManagerHolder_HasAnimationLoadingTask(SimpleAnimationGraphManagerHolder* a);  // 1405564d0
extern "C" unsigned char SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete(SimpleAnimationGraphManagerHolder* a);  // 1405564e0
extern "C" void SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(void* self);  // 140556500
extern "C" bool SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(SimpleAnimationGraphManagerHolder* a, void* b, BSFadeNode* c, unsigned int d);  // 140556360
extern "C" unsigned char IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(IAnimationGraphManagerHolder* a, NiAVObject* b);  // 140553cb0

// sub_1405e4ee0  name: SummonPlacementEffect::CheckArtReady  // src: FO4_PDB (SummonPlacementEffect::CheckArtReady, obj order: same position between paired neighbours, sim 0.80)
bool SummonPlacementEffect::CheckArtReady() {
    SKD_FN(1405e4ee0);
    BGSArtObjectCloneTask* cloneTask = this->cloneTask;
    if (!cloneTask)
        return this->artObject3D != nullptr;
    if (!BGSArtObjectCloneTask_PollAvailableState(cloneTask))
        return false;
    // +0x48 is the embedded animation graph manager holder
    if (SimpleAnimationGraphManagerHolder_HasAnimationLoadingTask(&static_cast<SimpleAnimationGraphManagerHolder&>(*this))) {
        if (!SimpleAnimationGraphManagerHolder_HasAnimationLoadingTask(&static_cast<SimpleAnimationGraphManagerHolder&>(*this)) || !SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete(&static_cast<SimpleAnimationGraphManagerHolder&>(*this)))
            return false;
        NiNode* taskArt3D = (NiNode*)(*(void**)&this->cloneTask->entryCount);  // src: GUESS (medium)
        if (taskArt3D)
            IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(&static_cast<SimpleAnimationGraphManagerHolder&>(*this), taskArt3D);
    } else {
        if (!*(void**)&this->cloneTask->entryCount)
            return false;
        IAnimationGraphManagerHolder_ClearAnimationGraphManager(&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
        BSFadeNode* taskArt3D = (BSFadeNode*)(*(void**)&this->cloneTask->entryCount);  // src: GUESS (medium)
        TESModelTextureSwap* obj = (TESModelTextureSwap*)((Struct_1405e4ee0_artObject*)this->artObject)->model;  // src: GUESS (low)
        Opaque_1405e4ee0_artData* artData = (Opaque_1405e4ee0_artData*)((void* (*)(void*))(*(const TESModelTextureSwap_vtbl**)obj)->GetModel)(obj);  // src: GUESS (low)
        if (SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(&static_cast<SimpleAnimationGraphManagerHolder&>(*this), artData, taskArt3D, 0))
            return false;
    }
    NiAVObject* oldArt3D = this->artObject3D;  // src: GUESS (medium)
    Struct_1405e4ee0_newArt3D* newArt3D = (Struct_1405e4ee0_newArt3D*)(*(void**)&this->cloneTask->entryCount);  // src: GUESS (medium)
    if ((char*)oldArt3D != (char*)newArt3D) {
        if (newArt3D)
            _InterlockedIncrement((volatile long*)&newArt3D->refCount);
        this->artObject3D = (NiAVObject*)newArt3D;
        if (oldArt3D && _InterlockedExchangeAdd((volatile long*)&oldArt3D->_refCount, -1) == 1)
            oldArt3D->DeleteThis();
    }
    NiAVObject* art3D = this->artObject3D;  // src: GUESS (medium)
    art3D->local.translate.x = this->location.x;
    art3D->local.translate.y = this->location.y;
    art3D->local.translate.z = this->location.z;
    SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
    BGSArtObjectCloneTask* oldCloneTask = this->cloneTask;  // src: GUESS (medium)
    if (oldCloneTask) {
        this->cloneTask = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&oldCloneTask->refCount, -1) == 1)
            ((void (*)(char*, int))(*(BGSArtObjectCloneTask_vtbl**)(oldCloneTask))->__vecDelDtor)((char*)oldCloneTask, 1);
    }
    return true;
}
