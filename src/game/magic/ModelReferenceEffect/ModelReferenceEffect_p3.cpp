// ModelReferenceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModelReferenceEffect.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ModelReferenceEffect.cpp.
#include "types/BGSArtObject.h"
#include "ref_handle.h"
#include "types/BSAttachTechniques__AttachTechniqueInput.h"
#include "types/BSHandleRefObject.h"
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "types/ReferenceEffectController.h"
#include "types/TESObjectCELL.h"
#include "types/ReferenceEffect.h"
#include "types/bhkWorld.h"
#include "types/Actor.h"
#include "types/NiAVObject.h"
#include "types/ModelReferenceEffect.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESModel.h"
#include "types/NiObject.h"
#include "types/NiControllerSequence.h"
#include "types/MemoryManager.h"
#include "types/BSFadeNode.h"
#include "types/NiControllerManager.h"
#include "types/BGSArtObjectCloneTask.h"
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405d78f0_outVal: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d78f0_outVal {
    unsigned char _pad_0[0x2];
    unsigned short systemGroup;  // 02  src: GUESS (low)
};
}

namespace {
// Struct_PlayHitEffect_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PlayHitEffect_a0 {
    unsigned char _pad_0[0x6C];
    unsigned int unk6C;  // 6C
};
}

namespace {
// Struct_1405d78f0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d78f0_newNode {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_1405d78f0_newNode) == 0xC, "Struct_1405d78f0_newNode layout");
}

namespace {
// Struct_1405d78f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d78f0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d78f0_unk00) == 0x20, "Struct_1405d78f0_unk00 layout");
}

namespace {
struct Struct_1405d7c00_rttiCursor;
}

// Opaque_1405d77d0_bufferData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d77d0_bufferData;

namespace {
// Struct_1405d7c00_rttiCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d7c00_rttiCursor {
    unsigned char _pad_0[0x8];
    Struct_1405d7c00_rttiCursor* unk08;  // 08
};
static_assert(sizeof(Struct_1405d7c00_rttiCursor) == 0x10, "Struct_1405d7c00_rttiCursor layout");
}
namespace {
// Struct_1405d78f0_obj3D: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d78f0_obj3D {
    Struct_1405d78f0_unk00* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* bound;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1405d78f0_obj3D) == 0x38, "Struct_1405d78f0_obj3D layout");
}
extern "C" unsigned char BGSAttachTechniques_AttachItem(char* self);  // 1401f6170
extern "C" void BSAttachTechniques_AttachTechniqueInput_SetRoot(char* self, long long* p);  // 1405c3130
extern "C" Actor* ReferenceEffect_GetTargetActor(ReferenceEffect* s);  // 1405db670
extern "C" bool bhkWorld_EnableCollision(void* target, unsigned char val, unsigned char flag, char force);  // 14104d120
namespace {
struct Ref {
    char* p;
    Ref(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount);
    }
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char BGSAttachTechniques_DetachItem(char* self);  // 1401f6240
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void** NiPointer_NiAVObject_assign(void** self, void* p);  // 14019b940
extern "C" unsigned char BGSArtObjectCloneTask_PollAvailableState(char* a);  // 14025d200
extern "C" char IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160(char** a, char** b);  // 140553160
extern "C" unsigned char IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(void* self, void* value);  // 140553cb0
extern "C" bool SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(SimpleAnimationGraphManagerHolder* self, void* a2, BSFadeNode* a3, unsigned int a4);  // 140556360
extern "C" bool SimpleAnimationGraphManagerHolder_HasAnimationLoadingTask(char* a);  // 1405564d0
extern "C" unsigned char SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete(char* a);  // 1405564e0
extern "C" void SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(char* self);  // 140556500
extern "C" char* BGSLoadFormData_ctor(char* a);  // 140637370
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
extern "C" void BGSLoadGameSubBuffer_CreateLoadFormData(void** self, long long recordPtr, void* refr);  // 140638680
extern "C" void IAnimationStreamRead_dtor(void** a);  // 1407d92c0
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void NiControllerSequence_SetPhase(char* self, float b, void* c);  // 140f55d90
extern "C" void BSUtilities_ProcessSelectiveUpdate(char* a1);  // 140fddba0
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_143275610;
extern "C" char DAT_14331dd58[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417f63c0[];
extern "C" char vtbl_141829910[];
namespace {

struct LoadFormBuf {
    void* vt;
    char pad[0x20];
    char sub[0x28];
    __forceinline LoadFormBuf() {
        BGSLoadGameBuffer_ctor((char*)this);
        BGSLoadFormData_ctor(sub);
        vt = vtbl_1417f63c0;
    }
    __forceinline ~LoadFormBuf() {
        BGSLoadGameBuffer_dtor(&vt);
    }
};

struct AnimStreamLoad {
    void* vt;
    void* buf;
    __forceinline AnimStreamLoad(void* b) {
        vt = vtbl_141829910;
        buf = b;
    }
    __forceinline ~AnimStreamLoad() {
        IAnimationStreamRead_dtor(&vt);
    }
};

}
extern "C" char DAT_1417f63c0[];
extern "C" char DAT_141829910[];
extern "C" void BSAttachTechniques_AttachTechniqueInput_dtor(void*);  // 140fe0170

// sub_1405d78f0  name: ModelReferenceEffect::AttachHitEffectArt  // src: FO4_PDB (order: between 1405d77d0 and 1405d7b60; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 509, here 395)
char ModelReferenceEffect::AttachHitEffectArt() {
    SKD_FN(1405d78f0);
    Actor* actor = ReferenceEffect_GetTargetActor(this);  // src: GUESS (medium) owning actor of the effect
    ReferenceEffectController* controllerPtr = this->controller;  // src: GUESS (medium) controller object
    Struct_1405d78f0_obj3D* obj3D;  // src: GUESS (low)
    if (!controllerPtr || (obj3D = (Struct_1405d78f0_obj3D*)controllerPtr->GetAttachRoot()) == 0) {
        if (!actor)
            return 0;
        obj3D = (Struct_1405d78f0_obj3D*)actor->GetCurrent3D();  // src: GUESS (medium) actor's current 3D root
        if (!obj3D)
            return 0;
    }
    unsigned long long worldHandle = 0;  // src: GUESS (medium) world handle cached on the effect
    unsigned long long raceBits = actor ? (unsigned long long)actor->race : 0;  // src: GUESS (low) race snapshot
    *(unsigned long long*)&this->hitEffectArtData.actorRace = raceBits;
    NiAVObject* obj = this->artObject3D;  // src: GUESS (medium) art object root
    {
        Ref nodeRef((char*)obj->AsNode());  // src: GUESS (medium) scoped reference to node
        Struct_1405d78f0_newNode* newNode = (Struct_1405d78f0_newNode*)nodeRef.p;  // src: GUESS (medium) node now cached
        NiRefObject* oldNode = (NiRefObject*)*(char**)&this->hitEffectArtData.attachedArt;  // src: GUESS (medium) previously cached node
        if (((char*)oldNode) != (char*)newNode) {
            if (newNode)
                _InterlockedIncrement((volatile long*)&newNode->_refCount);
            this->hitEffectArtData.attachedArt = newNode;
            if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1)
                oldNode->DeleteThis();
        }
    }
    NiNode* bound = (NiNode*)(char*)((NiObject*)obj3D)->AsNode();  // src: GUESS (low) bounds/extra data pointer; class: RECORDED (receiver seen in the original game)
    if (!bound)
        bound = (NiNode*)obj3D->bound;
    BSAttachTechniques_AttachTechniqueInput_SetRoot((char*)&this->hitEffectArtData, (long long*)bound);
    if (actor) {
        TESObjectCELL* cellPtr = (TESObjectCELL*)(*(long long*)&actor->parentCell);  // src: GUESS (medium) actor's parent cell
        if (cellPtr)
            worldHandle = (unsigned long long)cellPtr->GetbhkWorld();
    }
    *(unsigned long long*)&this->hitEffectArtData.physicsWorld = worldHandle;
    unsigned long long outVal = 0;  // src: GUESS (low) out-parameter for collision query
    if (actor)
        this->hitEffectArtData.collisionFilter = ((Struct_1405d78f0_outVal*)(actor->GetCollisionFilter((unsigned*)&outVal)))->systemGroup;
    unsigned char flag = BGSAttachTechniques_AttachItem((char*)&this->hitEffectArtData);  // src: GUESS (low) result flag
    if (this->hitEffectArtData.physicsWorld)
        bhkWorld_EnableCollision(this->hitEffectArtData.attachedArt, 1, 1, 0);
    return flag;
}

// sub_1405d7a90  name: ModelReferenceEffect::DetachHitEffectArt  // src: LE_MAP (?DetachHitEffectArt@ModelReferenceEffect@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405d7a90: reads object state, calls helpers, conditionally calls vfuncs, and releases a refcounted temp.
long long ModelReferenceEffect::DetachHitEffectArt() {
    SKD_FN(1405d7a90);
    unsigned targetHandle = this->target;  // src: GUESS (medium)
    TESObjectREFR* targetRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandle, (char**)&targetRef);
    BGSAttachTechniques_DetachItem((char*)&this->hitEffectArtData);
    long long ret = ((BSAttachTechniques__AttachTechniqueInput*)&this->hitEffectArtData)->Clear();  // src: GUESS (low)
    TESObjectREFR* refActor = targetRef;  // src: GUESS (low)
    if (refActor) {
        ret = (long long)refActor->Get3D2();
        if (ret) {
            ret = (long long)ReferenceEffect_GetTargetActor(this);  // src: GUESS (low)
            if (ret) {
                if (this->hitEffectArtData.physicsWorld) {
                    bhkWorld_EnableCollision(this->hitEffectArtData.attachedArt, 0, 1, 0);
                }
            }
        }
    }
    if (refActor) {
        // Drop the temp reference; free the object when the count reaches a multiple of 0x400.
        unsigned refCountOld = _InterlockedExchangeAdd((volatile long*)&refActor->_refCount, -1);  // src: GUESS (medium)
        ret = (unsigned)(refCountOld - 1);
        if ((ret & 0x3FF) == 0)
            return ((long long (*)(char*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*refActor))->DeleteThis)((char*)&static_cast<BSHandleRefObject&>(*refActor));
    }
    return ret;  // src: GUESS (low)
}

namespace {

// Flags of the effect; src: GUESS (medium)
const unsigned kVisible = 1 << 0, kReady = 1 << 4;

struct EffectName {
    char* data;
    __forceinline explicit EffectName(const char* text) { BSFixedString_ctor_b0f90(&data, text); }
    __forceinline ~EffectName() { BSFixedString_Release((BSStringPool__Entry*)&data); }
};

__forceinline void DropCloneTask(ModelReferenceEffect* effect) {
    BGSArtObjectCloneTask* const task = effect->cloneTask;
    if (!task) return;
    effect->cloneTask = nullptr;
    if (_InterlockedDecrement((volatile long*)&task->refCount) == 0) (*(BGSArtObjectCloneTask_vtbl**)task)->__vecDelDtor(task, 1);
}

__forceinline NiControllerManager* ManagerOf(const NiAVObject* model) {
    struct Rtti {  // NiRTTI
        const char* name;
        const Rtti* base;
    };
    NiTimeController* const controller = model->controllers;
    if (!controller) return nullptr;
    const Rtti* type = (const Rtti*)((NiObject*)controller)->GetRTTI();
    while (type && (const char*)type != NiControllerManager_ms_RTTI) type = type->base;
    return type ? (NiControllerManager*)controller : nullptr;
}

// Plays the art's own animation in place of whatever runs, from where the effect has got to.
void PlayHitEffect(NiControllerManager* manager, float age) {
    NiControllerSequence* hitEffect;
    {
        EffectName name("SpecialIdle_HitEffect");
        hitEffect = manager->GetSequenceByName(&name.data);
    }
    if (!hitEffect) return;
    NiControllerSequence** const active = (NiControllerSequence**)manager->activeSequences.unk00;
    const unsigned count = ((Struct_PlayHitEffect_a0*)manager)->unk6C;  // the size of activeSequences
    for (unsigned i = 0; i < count; ++i) active[i]->Deactivate(0.0f, 0);
    hitEffect->Activate(0, 0, 1.0f, 0.0f, nullptr, 0);
    manager->flags |= 8;  // src: GUESS (low)
    if (age > 0.0f) NiControllerSequence_SetPhase((char*)hitEffect, age, nullptr);
}

// The copy of the model is there. True if that is all; false if an animation graph has to be loaded for it first (or it isn't wanted any more).
__forceinline bool TakeModel(ModelReferenceEffect* effect) {
    refhandle::ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&effect->target, (char**)&target.object);
    NiPointer_NiAVObject_assign((void**)&effect->artObject3D, *(void**)&effect->cloneTask->entryCount);
    if (!effect->artObject3D || !target.object || !target.object->Get3D2()) return false;
    if (effect->controller) {
        const float scale = effect->controller->GetScale();
        if (scale != 1.0f) effect->artObject3D->local.scale = fabsf(scale);
    }
    BSFadeNode* const model = (BSFadeNode*)effect->artObject3D;
    void* const path = (void*)static_cast<TESModel*>(effect->artObject)->GetModel();
    if (SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(static_cast<SimpleAnimationGraphManagerHolder*>(effect), path, model, 0)) return false;

    BSUtilities_ProcessSelectiveUpdate((char*)effect->artObject3D);
    struct {
        float time;
        int flags;
    } now = {(float)(int64_t)appTimer * 0.001f, 1};
    NiAVObject_Update((void**)effect->artObject3D, &now);
    if (NiControllerManager* const manager = ManagerOf(effect->artObject3D)) PlayHitEffect(manager, effect->age);
    DropCloneTask(effect);
    return true;
}

__forceinline bool TakeAnimationGraph(ModelReferenceEffect* effect) {
    SimpleAnimationGraphManagerHolder* const animation = static_cast<SimpleAnimationGraphManagerHolder*>(effect);
    if (!SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete((char*)animation)) return false;
    const bool hasModel = effect->artObject3D != nullptr;
    if (hasModel) IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(animation, effect->artObject3D);
    DropCloneTask(effect);
    return hasModel;
}

// From a save game: the animation goes on where it was.
__forceinline void RestoreAnimation(ModelReferenceEffect* effect) {
    LoadFormBuf saved;
    BGSLoadGameSubBuffer_CreateLoadFormData((void**)&effect->loadGameSubBuffer, (long long)&saved, nullptr);
    AnimStreamLoad stream(&saved);
    if (IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160((char**)static_cast<SimpleAnimationGraphManagerHolder*>(effect), (char**)&stream)) return;
    NiObject* const controller = effect->artObject3D ? (NiObject*)effect->artObject3D->controllers : nullptr;
    NiControllerManager* const manager = controller ? controller->AsNiControllerManager() : nullptr;
    if (manager) TESObjectREFR::LoadControllerManager(manager, (BGSLoadGameBuffer*)&saved, -1.0f);
}

}  // namespace

// sub_1405d7c00  name: ModelReferenceEffect::CheckArtReady  // src: LE_MAP (?CheckArtReady@ModelReferenceEffect@@IAE_NXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Is the effect's model there, with its animation? Asked again and again while it is being loaded; when the answer is yes for the first time, the
// effect gets it and starts.
// locals: src: GUESS (confidence: high) (named from their use)
char ModelReferenceEffect::CheckArtReady() {
    SKD_FN(1405d7c00);
    if (this->flags & kReady) return true;
    bool isLoaded = !this->cloneTask && this->artObject3D;
    if (this->cloneTask && BGSArtObjectCloneTask_PollAvailableState((char*)this->cloneTask)) {
        const bool waitsForGraph = SimpleAnimationGraphManagerHolder_HasAnimationLoadingTask((char*)static_cast<SimpleAnimationGraphManagerHolder*>(this));
        isLoaded = waitsForGraph ? TakeAnimationGraph(this) : TakeModel(this);
    }
    if (!isLoaded) return false;
    if (this->controller && !this->controller->IsReadyForAttach()) return false;

    if (this->AttachHitEffectArt())
        this->flags |= kVisible;
    else
        this->flags &= ~kVisible;
    if (!(this->flags & kVisible)) this->UpdatePosition();
    if (this->loadGameSubBuffer.buffer.buffer) RestoreAnimation(this);
    void* const saved = (void*)this->loadGameSubBuffer.buffer.buffer;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(saved, false);
    *(void**)&this->loadGameSubBuffer.buffer.buffer = nullptr;
    SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask((char*)static_cast<SimpleAnimationGraphManagerHolder*>(this));
    this->flags |= kReady;
    return true;
}

// sub_1405d84e0  name: ModelReferenceEffect::RestoreLoadedAnimationData  // src: LE_MAP (?RestoreLoadedAnimationData@ModelReferenceEffect@@AAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.2)
// sub_1405d84e0: refresh load state on a form object (flag bits at +0xD0, optional sequence load and teardown)
void ModelReferenceEffect::RestoreLoadedAnimationData() {
    SKD_FN(1405d84e0);
    ModelReferenceEffect* const self = this;  // src: GUESS (high) (object this function works on)
    void* params[3];  // src: GUESS (low) (two-slot call argument array)
    // ONE 0x50 BGSLoadFormBuffer (retail rsp0-0x58): the 0x28 head (ctor sub_140637820) and its +0x28 part
    // (sub_140637370, retail rsp0-0x30)
    struct {
        void* head[5];
        char tail[40];
    } loadBuf;  // src: GUESS (medium) (0x50 load form buffer)
    void*(&head)[5] = loadBuf.head;  // src: GUESS (medium) (alias of loadBuf head part)
    char(&tail)[40] = loadBuf.tail;  // src: GUESS (medium) (alias of loadBuf tail part)
    if (self->AttachHitEffectArt())
        self->flags |= 1u;
    else
        self->flags &= ~1u;
    if (!(self->flags & 1))
        self->UpdatePosition();
    if (self->loadGameSubBuffer.buffer.buffer) {
        BGSLoadGameBuffer_ctor((char*)head);
        BGSLoadFormData_ctor(tail);
        head[0] = BGSLoadFormBuffer_vftable;
        BGSLoadGameSubBuffer_CreateLoadFormData((void**)&this->loadGameSubBuffer, (long long)&loadBuf, 0);
        params[0] = AnimationStreamLoadGame_vftable;
        params[1] = head;
        if (!IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160((char**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this), (char**)params)) {
            NiAVObject* object3D = self->artObject3D;  // src: GUESS (low)
            if (object3D) {
                NiObject* timeController = object3D->controllers;  // src: GUESS (medium) (controller at +0x18)
                if (timeController) {
                    NiControllerManager* seq = timeController->AsNiControllerManager();  // src: GUESS (low) (sequence from vslot 0x120)
                    if (seq)
                        TESObjectREFR::LoadControllerManager(seq, (BGSLoadGameBuffer*)&loadBuf, kFloat_Neg1);
                }
            }
        }
        IAnimationStreamRead_dtor(params);
        BGSLoadGameBuffer_dtor(head);
    }
    Opaque_1405d77d0_bufferData* buffer = (Opaque_1405d77d0_bufferData*)self->loadGameSubBuffer.buffer.buffer;  // src: GUESS (medium) (buffer to release)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(buffer, 0);  // MemoryManager::Deallocate
    self->loadGameSubBuffer.buffer.buffer = nullptr;
    SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask((char*)&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
    self->flags |= 0x10u;
}

// sub_1405d8790  name: ModelReferenceEffect::~ModelReferenceEffect  // src: GUESS (confidence: medium) (destroys member at +0x40, then tail-calls a base-class teardown on self)
// sub_1405d8790: calls sub_140eb1100(self+0x40), then tail-returns sub_140fe0170(self).
void ModelReferenceEffect::Destruct_1405d8790() {
    SKD_FN(1405d8790);
    BSFixedString_Release((BSStringPool__Entry*)&this->finished);  // finished sits at +0x40
    BSAttachTechniques_AttachTechniqueInput_dtor(this);  // BSAttachTechniques::AttachTechniqueInput::~AttachTechniqueInput
}
