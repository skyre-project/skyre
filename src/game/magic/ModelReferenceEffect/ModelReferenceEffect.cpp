// ModelReferenceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModelReferenceEffect.h
#include "polymorphic_object.h"
#include "types/TESModelTextureSwap.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/NiObject.h"
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include "types/BSAnimationGraphChannel.h"
#include "types/MemoryManager.h"
#include "types/ModelReferenceEffect.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include <windows.h>
#include "types/ReferenceEffect.h"
#include <intrin.h>
#include "types/ReferenceEffectController.h"
#include "types/BGSArtObject.h"
#include "types/NiControllerManager.h"
#include "types/NiControllerSequence.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "types/NiTimeController.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiNode.h"
#include "types/BGSArtObjectCloneTask.h"
#include "types/NiAVObject.h"
#include "types/BGSSaveLoadGame.h"
#include "types/NiRefObject.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
#include "types/Actor.h"
#include <stddef.h>

namespace {
// Struct_Release_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1405d7770_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d7770_self_b {
    void* unk00;                        // 00
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_1405d8150_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d8150_obj_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d8150_obj_2) == 0x30, "Struct_1405d8150_obj_2 layout");
}

namespace {
// Struct_1405d8150_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d8150_obj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x5];
    char* handleRefObject;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405d8150_obj) == 0x28, "Struct_1405d8150_obj layout");
}

namespace {
// Struct_1405d8150_channel: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d8150_channel {
    unsigned char _pad_0[0x20];
    void* actor;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d8150_channel) == 0x28, "Struct_1405d8150_channel layout");
}

// BGSArtObjectCloneTask in sub_1405d6a50: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1405d7770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d7770_self {
    unsigned char _pad_0[0x70];
    unsigned int flags;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d7770_self) == 0x74, "Struct_1405d7770_self layout");
}
struct IOManager;

// Opaque_1405d6890_targetRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d6890_targetRef;

// Opaque_1405d77d0_bufferData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d77d0_bufferData;

extern "C" void ReferenceEffect_ctor_dafd0(char* self);  // 1405dafd0
extern "C" SimpleAnimationGraphManagerHolder* SimpleAnimationGraphManagerHolder_ctor(SimpleAnimationGraphManagerHolder* self);  // 140556200
extern "C" char DAT_1418f95d8[];
extern "C" char DAT_1418f97d8[];
extern "C" char DAT_1418f9880[];
extern "C" char DAT_1418f6138[];
namespace {
struct BaseInitGuard {  // src: GUESS (medium) (RAII wrapper that runs the base constructor)
    char* p;  // src: GUESS (low)
    __forceinline BaseInitGuard(char* s /* src: GUESS (low) */) : p(s) { ReferenceEffect_ctor_dafd0(s); }
    ~BaseInitGuard() {}
};
}
extern "C" char vtbl_1418f95d8[];
extern "C" char vtbl_1418f97d8[];
extern "C" char vtbl_1418f9880[];
extern "C" char vtbl_1418f6138[];
extern "C" char DAT_1418277a8[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSAttachTechniques_AttachTechniqueInput_dtor(void** attachInput /* src: GUESS (medium) */);  // 140fe0170
extern "C" void SimpleAnimationGraphManagerHolder_dtor_56240(void* holder /* src: GUESS (medium) */);  // 140556240
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BGSArtObjectCloneTask_Create(void** slot, BGSArtObject* val);  // 14025d220
extern "C" void* DAT_1431df300;
namespace {
struct Release {
    char* p;
    Release() : p(0) {}
    ~Release() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_Release_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_Release_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned char IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(void* self, void* a2);  // 140553fc0
extern "C" unsigned char ReferenceEffect_CheckAge(ReferenceEffect* self);  // 1405db6e0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float DAT_1420ab9c0;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)&((Struct_Release_p*)p)->unk28[0];
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = (char*)&((Struct_Release_p*)p)->unk20[0];
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct UpdateParams {
    float f0;
    uint32_t pad4;
    uint64_t q8;
    uint64_t q10;
    uint64_t q18;
    uint64_t q20;
    uint32_t d28;
    uint16_t w2c;
    uint8_t b2e;
    uint8_t pad2f;
};

}
extern "C" char DAT_141829988[];
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" unsigned char IAnimationGraphManagerHolder_SaveAnimationGraphManager(char* self, void* p, unsigned char f);  // 140553030
extern "C" void TESObjectREFR_SaveControllerManager(NiControllerManager* self, BGSSaveGameBuffer* a, float f);  // 1402e31a0
extern "C" void AnimationStreamSaveGame_dtor(void** a);  // 1407d95c0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" void BGSLoadGameSubBuffer_LoadGame(void* p, BGSLoadGameBuffer* s);  // 1406385f0
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
extern "C" char DAT_1420dbd30[];
extern "C" char DAT_1420db9f8[];
extern "C" void SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(char* self);  // 140556500
extern "C" void ModelReferenceEffect_DetachHitEffectArt(ModelReferenceEffect* self);  // 1405d7a90
extern "C" void IAnimationGraphManagerHolder_ClearAnimationGraphManager(void* a);  // 140553eb0
extern "C" unsigned long long IOManager_TryCancelTask(long long* self, long long* param_2, void* param_3);  // 140fc2f60
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" IOManager* DAT_14331f570;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* ReferenceEffect_GetTargetActor(char* s);  // 1405db670
extern "C" void BSAnimationGraphManager_AddDependentManager_c0e60(char* a, char* b, char* c);  // 140bc0e60
extern "C" void BSAnimationGraphManager_RemoveDependentManager_c0fb0(char* a, char* b);  // 140bc0fb0
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk08[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
struct IAllocatorFunctor;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141802f70[];
extern "C" char vtbl_1418f6330[];
extern "C" char vtbl_1417efb40[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x5F; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
#pragma optimize("t", on)
struct ModelReferenceEffect;
struct NiNode;
extern "C" void BSAttachTechniques_AttachTechniqueInput_SetRoot(void* self, NiNode* p /* src: GUESS (low) */);  // 1405c3130
struct BGSLoadGameBuffer;
struct IAnimationGraphManagerHolder;
struct IAnimationStreamRead;
struct TESForm;
namespace {
// Struct_1405d83b0_a1: a record only this function uses, as far as it is known; src: SHAPE (used as ModelReferenceEffect by the code it comes from or goes to, field names from there)
struct Struct_1405d83b0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char animGraphHolder[0x68];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char loadGameSubBuffer[0x18];          // B0  src: SHAPE (embedded object: address only)
    char* artObject3D;                        // C8
};
static_assert(sizeof(Struct_1405d83b0_a1) == 0xD0, "Struct_1405d83b0_a1 layout");
}
// Opaque_1405d83b0_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d83b0_v6;
namespace {
// Struct_1405d83b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d83b0_v3 {
    unsigned char _pad_0[0x18];
    void* controllers;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d83b0_v3) == 0x20, "Struct_1405d83b0_v3 layout");
}
extern "C" char IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160(IAnimationGraphManagerHolder* a, IAnimationStreamRead* b);  // 140553160
extern "C" char* BGSLoadFormData_ctor(void* a);  // 140637370
extern "C" BGSLoadGameBuffer* BGSLoadGameBuffer_ctor(void* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(BGSLoadGameBuffer* self);  // 140637850
extern "C" void BGSLoadGameSubBuffer_CreateLoadFormData(void* self, void* recordPtr, TESForm* refr);  // 140638680
extern "C" void IAnimationStreamRead_dtor(void* a);  // 1407d92c0
extern "C" char DAT_1417f63c0[];
extern "C" char DAT_141829910[];
extern "C" float DAT_1417e2820;
namespace {
struct FormGuard {
    void** p;
    FormGuard(void** q) : p(q) {}
    ~FormGuard() { BGSLoadGameBuffer_dtor((BGSLoadGameBuffer*)p); }
};
}

// sub_1405d67d0  name: ModelReferenceEffect::ModelReferenceEffect  // src: LE_MAP (??0ModelReferenceEffect@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ModelReferenceEffect constructor: base init, sub-object at +0x48, vtable installs, field zeroing.
ModelReferenceEffect* ModelReferenceEffect::Construct_1405d67d0() {
    SKD_FN(1405d67d0);
    {
        BaseInitGuard g((char*)this);  // src: GUESS (low) (base constructor runs in a scope of its own)
    }
    // sub-object at +0x48 is a SimpleAnimationGraphManagerHolder, constructed in place
    SimpleAnimationGraphManagerHolder_ctor((&static_cast<SimpleAnimationGraphManagerHolder&>(*this)));
    (*(void**)this) = ModelReferenceEffect_vftable;  // primary vtable
    *(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this) = ModelReferenceEffect_vftable_SimpleAnimationGraphManagerHolder;  // sub-object vtable
    *(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this) = ModelReferenceEffect_vftable_BSTEventSink;
    this->hitEffectArtData.current3DRoot = nullptr;
    this->hitEffectArtData.attachedArt = nullptr;
    this->hitEffectArtData.attachPoint = 0;
    this->hitEffectArtData.__vftable = RefAttachTechniqueInput_vftable;
    this->hitEffectArtData.actor = nullptr;
    this->hitEffectArtData.actorRace = nullptr;
    this->hitEffectArtData.physicsWorld = nullptr;
    this->hitEffectArtData.collisionFilter = 0;
    this->hitEffectArtData.nodeName.data = nullptr;
    this->loadGameSubBuffer.buffer.buffer = nullptr;
    this->artObject = nullptr;
    this->cloneTask = nullptr;
    this->artObject3D = nullptr;
    this->flags = 0;
    return this;
}

// sub_1405d6890  name: ModelReferenceEffect::ModelReferenceEffect  // src: FO4_PDB (order: between 1405d6770 and 1405d6a40; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 195, here 206)
// sub_1405d6890 -- constructor of ModelReferenceEffect (multiple-inheritance: three vtable slots at +0, +0x48, +0x60 and a
// RefAttachTechniqueInput vtable at +0x68): run the ReferenceEffect base ctor (sub_1405db020) and the +0x48 sub-object ctor,
// install the vtables, zero the state and capture the target ref from virtual slot 12 (+0x60) of `target`.
ModelReferenceEffect* ModelReferenceEffect::Construct_1405d6890(long long* target /* src: GUESS (medium) */) {
    SKD_FN(1405d6890);
    this->Construct_1405db020(target);
    SimpleAnimationGraphManagerHolder_ctor(&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
    *(void**)this = vtbl_1418f95d8;
    *(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this) = vtbl_1418f97d8;
    *(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this) = vtbl_1418f9880;
    this->hitEffectArtData.current3DRoot = nullptr;
    this->hitEffectArtData.attachedArt = nullptr;
    this->hitEffectArtData.attachPoint = 0;
    this->hitEffectArtData.__vftable = vtbl_1418f6138;
    this->hitEffectArtData.actor = nullptr;
    this->hitEffectArtData.actorRace = nullptr;
    this->hitEffectArtData.physicsWorld = nullptr;
    this->hitEffectArtData.collisionFilter = 0;
    this->hitEffectArtData.nodeName.data = nullptr;
    this->loadGameSubBuffer.buffer.buffer = nullptr;
    this->cloneTask = nullptr;
    this->artObject3D = nullptr;
    this->flags = 0;
    Opaque_1405d6890_targetRef* targetRef = (Opaque_1405d6890_targetRef*)((void* (*)(void*))(*(const ReferenceEffectController_vtbl**)target)->GetHitEffectArt)(target);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    *(void**)&this->artObject = targetRef;
    return this;
}

// sub_1405d6970  name: ModelReferenceEffect::~ModelReferenceEffect  // src: FO4_PDB (order: between 1405d6770 and 1405d6a40; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 171, here 199)
// ModelReferenceEffect dtor: reset vtables, release refcounted members, member dtors, tail to base dtor.
void* ModelReferenceEffect::Destruct_1405d6970() {
    SKD_FN(1405d6970);
    try {
        // Vtable pointers are reset first so base-class calls see the derived layout.
        ((void**)this)[0] = ModelReferenceEffect_vftable;
        ((void**)this)[9] = ModelReferenceEffect_vftable_SimpleAnimationGraphManagerHolder;
        ((void**)this)[0xC] = ModelReferenceEffect_vftable_BSTEventSink;
        this->ReferenceEffect::Detach();  // ReferenceEffect::Detach
        NiRefObject* refCountObj = (NiRefObject*)((void**)this)[0x19];  // src: GUESS (medium)
        if (refCountObj && _InterlockedExchangeAdd((volatile long*)&refCountObj->_refCount, -1) == 1)
            refCountObj->DeleteThis();
        BGSArtObjectCloneTask* ownedObj = (BGSArtObjectCloneTask*)((void**)this)[0x18];  // src: GUESS (medium)
        if (ownedObj && _InterlockedExchangeAdd((volatile long*)&ownedObj->refCount, -1) == 1)
            ((void (*)(void*, int))(*(const BGSArtObjectCloneTask_vtbl**)ownedObj)->__vecDelDtor)(ownedObj, 1);
        BSFixedString_Release((clib::BSFixedString*)&((void**)this)[0x15]);  // retail 0x1405d69f4: rcx = this+0xa8
        BSAttachTechniques_AttachTechniqueInput_dtor(&((void**)this)[0xD]);  // BSAttachTechniques::AttachTechniqueInput dtor
        ((void**)this)[0xC] = BSTEventSink_BSAnimationGraphEvent_vftable;
        SimpleAnimationGraphManagerHolder_dtor_56240(&((void**)this)[9]);
        return this->ReferenceEffect::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_1405d6a50  name: ModelReferenceEffect::Init  // src: COMMONLIB (vtable slot 0x36: void Init() override)
// Refresh cached state from a1->0x30/0x38 handle, update flags at +0xD0, release the handle ref on exit.
unsigned int ModelReferenceEffect::Init_1405d6a50() {
    SKD_FN(1405d6a50);
    Release handleRelease;  // src: GUESS (medium) // drops the handle ref on every exit
    unsigned char updated = 0;  // src: GUESS (medium) // set when the art object path ran
    ReferenceEffectController* controllerPtr = this->controller;  // src: GUESS (medium)
    if (controllerPtr) {
        this->age = controllerPtr->GetElapsedTime();
        *(unsigned char*)&this->finished = this->controller->GetEffectPersists() == 0;
    }
    TESObjectREFR* refObj = 0;  // src: GUESS (medium)
    // BSPointerHandle::GetAndInvalidate on the handle at +0x38
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&refObj);
    TESObjectREFR* target = refObj;  // src: GUESS (medium)
    handleRelease.p = (char*)target;
    if (target && target->Get3D2()) {
        if (target == TESObjectREFR_pPlayerRefr) {
            if (target->Is3rdPersonVisible())
                this->flags |= 2u;
            else
                this->flags &= 0xfffffffdu;
        }
        BGSArtObject* artObj = this->artObject;  // src: GUESS (medium)
        if (artObj) {
            BGSArtObjectCloneTask_Create((void**)&this->cloneTask, artObj);
            BGSArtObjectCloneTask* cloneTask = (BGSArtObjectCloneTask*)this->cloneTask;  // src: GUESS (medium) // raw bytes, field at +0x88 not in header
            if (cloneTask)
                cloneTask->unk88 |= 1u;
            this->CheckArtReady();
            updated = 1;
        }
    }
    return (unsigned int)(unsigned char)(updated);
}

// sub_1405d6b70  name: ModelReferenceEffect::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405d6b70: updates hit-effect shader/animation state and checks completion timer
unsigned int ModelReferenceEffect::Update_1405d6b70(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1405d6b70);
    RefGuard guard;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &guard.p);
    TESObjectREFR* animGraphHolder = (TESObjectREFR*)guard.p;  // src: GUESS (low) (ref loaded from handle at +0x38)

    bool hasActiveGraph;  // src: GUESS (medium) (true if graph holder or controller reports active)
    if (animGraphHolder && animGraphHolder->Get3D2()) {
        hasActiveGraph = true;
    } else {
        ReferenceEffectController* controller = this->controller;
        if (controller && controller->GetAttachRoot()) {
            hasActiveGraph = true;
        } else {
            hasActiveGraph = false;
        }
    }

    if (!animGraphHolder || !hasActiveGraph) {
        return (unsigned int)(bool)(false);
    }

    if (!this->CheckArtReady()) {
        return (unsigned int)(bool)(true);
    }

    if (!(unsigned char)this->ReferenceEffect::Update_1405db4e0(deltaTime)) {
        return (unsigned int)(bool)(false);
    }

    unsigned char finishedNow = ReferenceEffect_CheckAge(this);  // src: GUESS (medium) (completion check result)
    if (finishedNow || this->controller == nullptr) {
        finishedNow = 1;
    }
    *(uint8_t*)&this->finished = finishedNow;

    bool keepAlive = true;  // src: GUESS (medium) (cleared when the effect should be removed)
    if (this->artObject3D != nullptr) {
        this->UpdatePosition();

        UpdateParams params;
        params.f0 = deltaTime;
        params.q8 = 0;
        params.q10 = 0;
        params.q18 = 0;
        params.q20 = 0;
        params.d28 = 0x1000000;
        params.w2c = 1;
        params.b2e = keepAlive ? 1 : 0;

        if (!IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(&static_cast<SimpleAnimationGraphManagerHolder&>(*this), &params)) {
            NiAVObject* artNode = this->artObject3D;
            NiObject* controllerChain = artNode->controllers;  // src: GUESS (medium) (controllers list of art object)
            if (controllerChain) {
                NiControllerManager* graphMgr = controllerChain->AsNiControllerManager();  // src: GUESS (low)
                if (graphMgr) {
                    NiControllerSequence* idleSeq;  // src: GUESS (medium) (sequence found by the hit-effect idle name)
                    {
                        FixedStr fs("SpecialIdle_HitEffect");
                        idleSeq = graphMgr->GetSequenceByName(&fs.data);
                    }
                    if (idleSeq) {
                        if (idleSeq->lastTime > idleSeq->endKeyTime && idleSeq->state != 0) {
                            if (idleSeq->cycleType != 2 && *(uint8_t*)&this->finished == 0) {
                                return (unsigned int)(bool)(keepAlive);
                            }
                            *(uint8_t*)&this->finished = 1;
                            ((void (*)(char*, float, uint64_t))(*(NiControllerSequence_vtbl**)idleSeq)->Deactivate)((char*)idleSeq, 0.0f, 0);
                            this->lifetime = this->age;
                        }
                    }
                }
            }
        }
    }

    if (*(uint8_t*)&this->finished != 0 && (ReferenceEffect_CheckAge(this) || this->controller == nullptr)) {
        uint32_t flags = this->flags;  // src: GUESS (medium) (state bits: bit2 = handled, bit3 = stop)
        if (((flags >> 2) & 1) == 0) {
            FixedStrings* cfgObj = FixedStrings_GetSingleton();  // src: GUESS (low)
            char* graphHolder = (char*)&static_cast<SimpleAnimationGraphManagerHolder&>(*this);  // src: GUESS (low) (object at +0x48 used as animation holder)
            if (((unsigned char (*)(char*, char*))(*(const IAnimationGraphManagerHolder_vtbl**)graphHolder)->NotifyAnimationGraph)(graphHolder, (char*)&cfgObj->stopEffect)) {
                this->lifetime = this->age;
                this->flags |= 4u;
            } else {
                this->flags |= 8u;
                flags = this->flags;
                if (((flags >> 3) & 1) != 0) {
                    keepAlive = false;
                }
            }
        } else {
            if (fModelReferenceEffectMaxWaitTime + this->lifetime < this->age) {
                flags |= 8u;
                this->flags = flags;
            }
            if (((flags >> 3) & 1) != 0) {
                keepAlive = false;
            }
        }
    }

    return (unsigned int)(bool)(keepAlive);
}

// sub_1405d7520  name: ModelReferenceEffect::SaveGame  // src: COMMONLIB (vtable slot 0x2d: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1405d7520: save-game animation stream helper (flag-gated call chain, masks a1+0xD0 bit 4 and writes it out).
void ModelReferenceEffect::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405d7520);
    this->ReferenceEffect::SaveGame(buf);
    ((void (*)(char*, unsigned long long, unsigned char))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->artObject, 0);
    NiControllerManager* ctrlResult = 0;  // src: GUESS (low)
    NiAVObject* node = this->artObject3D;  // src: GUESS (medium)
    if (node) {
        NiTimeController* controller = node->controllers;  // src: GUESS (medium)
        if (controller)
            ctrlResult = controller->AsNiControllerManager();
    }
    if (buf) {
        void* saveCtx[6];  // src: GUESS (low)
        saveCtx[0] = AnimationStreamSaveGame_vftable;
        saveCtx[1] = buf;
        unsigned startPos = buf->StartVariableSizedValue();  // src: GUESS (low)
        int posBefore = buf->bufferPosition;  // src: GUESS (medium)
        unsigned char useFlag = (pSaveLoadGame->globalFlags >> 2) & 1;  // src: GUESS (low)
        // hit-effect animation holder sits at +0x48 (vtable-holder slot in the layout)
        if (!::IAnimationGraphManagerHolder_SaveAnimationGraphManager((char*)&(*(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this)), saveCtx, useFlag))
            TESObjectREFR_SaveControllerManager(ctrlResult, buf, -1.0f);
        buf->WriteVariableSizedInt(buf->bufferPosition - posBefore, startPos);
        AnimationStreamSaveGame_dtor(saveCtx);
    }
    unsigned flagsOut = this->flags & 0xFFFFFFEFu;  // src: GUESS (medium)
    buf->SaveDataEndian(&flagsOut, 4);
}

// sub_1405d7650  name: ModelReferenceEffect::LoadGame  // src: COMMONLIB (vtable slot 0x2e: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1405d7650: caches RTTI-cast ArtObject from form (a2), calls vtable chain on a1+0x30, then tail-calls sub_140637e70.
void ModelReferenceEffect::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405d7650);
    long long scratch;  // src: GUESS (low)
    int params[3];  // src: GUESS (low)
    // base class LoadGame runs first
    this->LoadGame_1405db910(buf);
    *(int*)&scratch = 0;
    buf->ReadTag3((int*)&scratch);
    // read form id from the buffer and resolve it to the art object's form
    TESForm* form = TESForm_GetFormByNumericID(*(unsigned*)&scratch);  // src: GUESS (medium)
    this->artObject = (BGSArtObject*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSArtObject_TypeDescriptor, 0);
    BGSLoadGameSubBuffer_LoadGame(&this->loadGameSubBuffer, buf);
    ReferenceEffectController* controller = this->controller;
    if (controller) {
        TESModelTextureSwap* ctrlObj = (TESModelTextureSwap*)(void*)controller->GetHitEffectArt();  // src: GUESS (low)
        if (ctrlObj) {
            TESModelTextureSwap* ownerObj = (TESModelTextureSwap*)&ctrlObj->numAlternateTextures;  // src: GUESS (low) [retyped vcall TESModelTextureSwap: GUESS (confidence: medium), read off the code]
            if (ownerObj->GetModel()) {
                scratch = 0;
                params[0] = 0;
                params[1] = 3;
                params[2] = 0x1010001;
                char* nodeName = (char*)ownerObj->GetModel();  // src: GUESS (low)
                BSModelDB_Request(nodeName, &scratch, params, 1);
                NiPointer_Release_9adc0(&scratch);
            }
        }
    }
    return buf->LoadDataEndian(&this->flags, 4);
}

// sub_1405d7770  name: ModelReferenceEffect::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override)
// sub_1405d7770: release child at this-0x30 via vtbl[1], then if *a2 matches sub_1401544f0()->[0x450] set flag 8 at +0x70; returns 0
BSEventNotifyControl ModelReferenceEffect::ProcessEvent(const BSAnimationGraphEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<BSAnimationGraphEvent>* a_eventSource) {
    SKD_FN(1405d7770);
    BSAnimationGraphEvent* event = (BSAnimationGraphEvent*)event_;  // EVID1 w10: the typed parameter, read as before
    Struct_1405d7770_self* self /* src: GUESS (high) */ = (Struct_1405d7770_self*)(&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this));
    NiObjectNET* child = *(NiObjectNET**)&((Struct_1405d7770_self_b*)self)[-1].unk00;  // src: GUESS (medium) child sits at this-0x30 of the secondary base
    if (child)
        child->DeleteThis();
    if (*((long long*)event) == *(long long*)&((FixedStrings*)FixedStrings_GetSingleton())->endAnim)
        self->flags |= 8u;
    return BSEventNotifyControl::kContinue;
}

// sub_1405d77d0  name: ModelReferenceEffect::DetachImpl  // src: COMMONLIB (vtable slot 0x3e: void DetachImpl() override)
void ModelReferenceEffect::DetachImpl() {
    SKD_FN(1405d77d0);
    // sub-object at +0x48 is the SimpleAnimationGraphManagerHolder vftable slot in the header
    SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask((char*)&(*(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this)));
    IAnimationGraphManagerHolder_ClearAnimationGraphManager(&(*(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this)));
    BGSArtObjectCloneTask* pendingTask = this->cloneTask;  // src: GUESS (medium)
    if (pendingTask)
        IOManager_TryCancelTask((long long*)pIOManager, (long long*)pendingTask, 0);
    BGSArtObjectCloneTask* task = this->cloneTask;  // src: GUESS (medium)
    if (task) {
        this->cloneTask = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&task->refCount, -1) == 1)
            ((void (*)(char*, int))(*(BGSArtObjectCloneTask_vtbl**)(task))->__vecDelDtor)((char*)task, 1);
    }
    NiAVObject* art3D = this->artObject3D;  // src: GUESS (medium)
    if (art3D) {
        // Flag bit 0 selects the direct teardown path; otherwise release the parent's controller.
        if (*((char*)&this->flags) & 1) {
            ModelReferenceEffect_DetachHitEffectArt(this);
        } else {
            NiNode* parentNode = art3D->parent;  // src: GUESS (medium)
            if (parentNode)
                parentNode->DetachChild2(art3D);  // retail +0x74: rdx = the art object
        }
        NiAVObject* art3DRef = this->artObject3D;  // src: GUESS (medium)
        if (art3DRef) {
            this->artObject3D = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&art3DRef->_refCount, -1) == 1)
                art3DRef->DeleteThis();
        }
    }
    Opaque_1405d77d0_bufferData* bufferData = (Opaque_1405d77d0_bufferData*)this->loadGameSubBuffer.buffer.buffer;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(bufferData, 0);
    this->loadGameSubBuffer.buffer.buffer = 0;
}

// sub_1405d80a0  name: ModelReferenceEffect::PostChangeAnimationManager  // src: COMMONLIB (vtable slot 0xd: void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2) override)
void ModelReferenceEffect::PostChangeAnimationManager(char** oldGraph /* src: GUESS (medium) */, char** newGraph /* src: GUESS (medium) */) {
    SKD_FN(1405d80a0);
    SimpleAnimationGraphManagerHolder* self /* src: GUESS (medium) */ = (SimpleAnimationGraphManagerHolder*)(void*)this;
    RefRel ownedRef;  // src: GUESS (medium)
    ownedRef.p = 0;
    TESObjectREFR* owner = (TESObjectREFR*)ReferenceEffect_GetTargetActor((char*)self - 0x48);  // src: GUESS (low)
    if (owner) {
        // slot 2 of the owner's sub-object yields a ref to the graph; only proceed on success
        if ((&static_cast<IAnimationGraphManagerHolder&>(*owner))->GetAnimationGraphManagerImpl(&ownedRef.p)) {
            if (*oldGraph)
                BSAnimationGraphManager_AddDependentManager_c0e60(ownedRef.p, (char*)oldGraph, (char*)1);
            if (*newGraph)
                BSAnimationGraphManager_RemoveDependentManager_c0fb0(ownedRef.p, (char*)newGraph);
        }
    }
}

// sub_1405d8150  name: ModelReferenceEffect::CreateAnimationChannels  // src: COMMONLIB (vtable slot 0xa: bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& animGraphChannels) override)
// sub_1405d8150: ModelReferenceEffect -- resolve the handle at (a1 - 0x10); if the object found is of type 0x3e,
// allocate a BSTAnimationGraphDataChannel<Actor,float,ActorWardHealthChannel> (0x28 bytes) pointing at it, append it
// (refcount +1) to the scrap array a2, and release the temp reference. Alloc tag 0x5f is held for the duration.
unsigned int ModelReferenceEffect::CreateAnimationChannels(char* animGraphChannels__p /* src: GUESS (high) */) {
    clib::BSScrapArray<void>* animGraphChannels = (clib::BSScrapArray<void>*)animGraphChannels__p;
    SKD_FN(1405d8150);
    SimpleAnimationGraphManagerHolder* self /* src: GUESS (medium) */ = (SimpleAnimationGraphManagerHolder*)(void*)this;
    TagScope tag;  // src: GUESS (medium) RAII alloc-tag holder (0x5f for the call)
    void* functor[2];  // src: GUESS (medium) allocator functor: vtable + scrap array ref
    char* resolved = 0;  // src: GUESS (medium) out-param of handle lookup
    BSAnimationGraphChannel* channel = 0;  // src: GUESS (medium) newly allocated data channel
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)((char*)self - 0x10), &resolved);
    Struct_1405d8150_obj* obj = (Struct_1405d8150_obj*)resolved;  // src: GUESS (medium) object found by handle
    if (obj) {
        char* target = 0;  // src: GUESS (medium) obj if its type is 0x3e
        if (obj->formType == 0x3e)
            target = (char*)obj;
        if (target) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            channel = (BSAnimationGraphChannel*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
            if (channel) {
                FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (low) singleton used for the name copy
                channel->_refCount = 0;
                (*(void**)channel) = vtbl_141802f70;
                BSFixedString_ctor_b1040((void**)&channel->channelName, (void* const*)(&fixedStrings->fCastStrength));
                (*(void**)channel) = vtbl_1418f6330;
                (((Struct_1405d8150_channel*)channel)->actor) = target;
                channel->value = 0;
            } else {
                channel = 0;
            }
            functor[0] = vtbl_1417efb40;
            functor[1] = animGraphChannels;
            unsigned index = BSTArrayBase_AddUninitialized(&animGraphChannels->size, (IAllocatorFunctor*)functor,  // src: GUESS (low) append result slot index
                                                           animGraphChannels->capacity, 8);  // src: GUESS (medium) append slot
            if (index != 0xFFFFFFFFu) {
                ((void**)animGraphChannels->data)[index] = channel;
                if (channel) {
                    _InterlockedIncrement((volatile long*)&channel->_refCount);
                    obj = (Struct_1405d8150_obj*)resolved;
                }
            }
        }
    }
    if (obj) {
        long prevCount = _InterlockedExchangeAdd((volatile long*)((Struct_1405d8150_obj_2*)obj)->refCount, -1);  // src: GUESS (medium) release of temp ref
        if (((prevCount - 1) & 0x3ff) == 0)
            ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
    }
    return 1;
}

// sub_1405d6a40  name: ModelReferenceEffect::Get3D  // src: COMMONLIB (vtable slot 0x29)
NiAVObject* ModelReferenceEffect::Get3D() {
    SKD_FN(1405d6a40);
    return this->artObject3D;
}

// sub_1405d77c0  name: ModelReferenceEffect::GetAttached  // src: COMMONLIB (vtable slot 0x3d)
bool ModelReferenceEffect::GetAttached() {
    SKD_FN(1405d77c0);
    return (this->flags & 0x1) != 0;
}

// sub_1405d7b60  name: ModelReferenceEffect::SwitchFirstThirdPerson  // src: FO4_PDB (ModelReferenceEffect::SwitchFirstThirdPerson, obj order: same position between paired neighbours, sim 1.00)
// Conditional dispatch on a[0xD0]&1 and a[0x30]: resolves a[0x30]'s vtable call and forwards to sub_1405c3130 / vfunc+0x20.
void ModelReferenceEffect::SwitchFirstThirdPerson() {
    SKD_FN(1405d7b60);
    if (!(*(unsigned char*)&this->flags & 1))
        return;
    if (!this->controller)
        return;
    TESObjectREFR* targetRef = ((Actor * (*)(ReferenceEffect * s /* src: GUESS (medium) */)) ReferenceEffect_GetTargetActor)(this);  // src: GUESS (medium)
    if (!targetRef)
        return;
    if (((char*)targetRef) != (char*)TESObjectREFR_pPlayerRefr)
        return;
    NiNode* savedVal = (NiNode*)*(long long*)&this->hitEffectArtData.current3DRoot;  // src: GUESS (low)
    ((long long (*)(ModelReferenceEffect* self))ModelReferenceEffect_DetachHitEffectArt)(this);
    NiAVObject* obj3D = targetRef->GetCurrent3D();  // src: GUESS (medium)
    NiNode* node = obj3D->AsNode();  // src: GUESS (medium)
    BSAttachTechniques_AttachTechniqueInput_SetRoot(&this->hitEffectArtData, node);
    this->AttachHitEffectArt();
    ReferenceEffectController* obj = this->controller;  // src: GUESS (low)
    obj->SwitchAttachedRoot(savedVal, node);
}

// sub_1405d83b0  name: ModelReferenceEffect::Shutdown  // src: GUESS (confidence: medium) (Tears down a1+0xB0 form buffer, notifies a1+0xC8 effect via vcall, frees slot via MemoryManager::Dea)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405d83b0: conditional form-buffer load/teardown on a1+0xB0, then release of the global slot.
void ModelReferenceEffect::Shutdown() {
    SKD_FN(1405d83b0);
    Struct_1405d83b0_a1* object /* src: GUESS (low) */ = (Struct_1405d83b0_a1*)this;
    void** unkB0 = (void**)&object->loadGameSubBuffer;
    if ((*unkB0)) {
        // ONE 0x50 BGSLoadFormBuffer (retail rsp0-0x58): the 0x28 head (ctor sub_140637820) and its +0x28 part
        // (sub_140637370, retail rsp0-0x30)
        struct {
            void* v9[5];
            char v10[40];
        } lb;
        void*(&loadBuffer)[5] = lb.v9;
        char(&callbackStorage)[40] = lb.v10;
        void* visitor[3];
        BGSLoadGameBuffer_ctor(loadBuffer);
        FormGuard g(loadBuffer);
        BGSLoadFormData_ctor(callbackStorage);
        loadBuffer[0] = BGSLoadFormBuffer_vftable;
        BGSLoadGameSubBuffer_CreateLoadFormData(unkB0, &lb, 0);
        visitor[0] = AnimationStreamLoadGame_vftable;
        visitor[1] = loadBuffer;
        if (!IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160((IAnimationGraphManagerHolder*)&object->animGraphHolder, (IAnimationStreamRead*)visitor)) {
            Struct_1405d83b0_v3* unkC8 = (Struct_1405d83b0_v3*)object->artObject3D;
            if (unkC8) {
                NiObject* unk18 = (NiObject*)unkC8->controllers;
                if (unk18) {
                    NiControllerManager* controllerManager = unk18->AsNiControllerManager();
                    if (controllerManager)
                        TESObjectREFR::LoadControllerManager(controllerManager, (BGSLoadGameBuffer*)&lb, kFloat_Neg1);
                }
            }
        }
        IAnimationStreamRead_dtor(visitor);
    }
    Opaque_1405d83b0_v6* block = (Opaque_1405d83b0_v6*)*unkB0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
    *unkB0 = 0;
}
