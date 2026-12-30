// ActorMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMagicCaster.h
#include "types/BSAnimationGraphEvent.h"
#include "types/TESModel.h"
#include "types/BSQueuedResourceCollection.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/NiPointLight.h"
#include "types/TESModelTextureSwap.h"
#include "types/ActorValueOwner.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Struct_1405bf5c0.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include <windows.h>
#include <stdint.h>
#include "types/ActorMagicCaster.h"
#include "types/MagicCaster.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/ActiveEffect.h"
#include <intrin.h>
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include "types/BSAudioManager.h"
#include <stddef.h>
#include "types/TESObjectCELL.h"
#include "types/BSFadeNode.h"
#include "types/TESForm.h"
#include "types/bhkWorld.h"
#include "types/BSLight.h"
#include "types/BGSArtObjectCloneTask.h"
#include "types/BGSSaveLoadGame.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "types/ShadowSceneNode.h"
#include "types/NiObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_SpellOf_actor_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SpellOf_actor_h {
    unsigned char _pad_0[0x1C8];
    unsigned char unk1C8[0x8];  // 1C8
};
}

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1405bf420_DAT_1420b4850_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405bf420_DAT_1420b4850_el {
    int actionIndex;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_1405bf500_DAT_1420b4854_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405bf500_DAT_1420b4854_el {
    int actionIndex;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_1405bf5c0_DAT_1420b4858_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405bf5c0_DAT_1420b4858_el {
    unsigned int actionIndex;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_AddLight_GetAVEffect: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddLight_GetAVEffect {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
}

namespace {
// Struct_1405bf120_IsAnimationReady_castingArt: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405bf120_IsAnimationReady_castingArt {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
static_assert(sizeof(Struct_1405bf120_IsAnimationReady_castingArt) == 0x38, "Struct_1405bf120_IsAnimationReady_castingArt layout");
}

namespace {
}

namespace {
// Struct_1405c0c70_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c0c70_target {
    unsigned char _pad_0[0x48];
    Struct_1405c0c70_target* light;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c0c70_target) == 0x50, "Struct_1405c0c70_target layout");
}
struct IOManager;
struct Opaque_1405bf6a0_result;

// Opaque_1405bf230_bufferData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405bf230_bufferData;

// Opaque_1405c2190_v14: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1405c2190_v28: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1405c2190_v29: an object the code only passes on; src: SHAPE (class not known)
extern "C" void MagicCaster_ctor(char* self);  // 1405c9f50
extern "C" SimpleAnimationGraphManagerHolder* SimpleAnimationGraphManagerHolder_ctor(char* self);  // 140556200
extern "C" char DAT_1418f6150[];
extern "C" char DAT_1418f6248[];
extern "C" char DAT_1418f62f0[];
extern "C" char DAT_1418f6138[];
namespace {
struct BaseGuard {
    char* p;
    BaseGuard(char* s) : p(s) { MagicCaster_ctor(s); }
    ~BaseGuard() {}
};
}
extern "C" void ActorMagicCaster_FailCast(ActorMagicCaster* self, int failReason);  // 1405c0760
extern "C" long long Actor_SetWantCasting(Actor* p, unsigned int v, bool b);  // 1406aeca0
extern "C" char SourceActionMap_DoAction(Actor* p, int actionIndex);  // 1405c2bf0
extern "C" char DAT_1420b4850[];
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
extern "C" char DAT_1420b4854[];
extern "C" char DAT_1420b4858[];
extern "C" int MagicUtilities_GetAssociatedResource(MagicItem* o, int flag);  // 1405d51c0
extern "C" unsigned char MagicUtilities_UsesResourceWhileCharging(MagicItem* o, unsigned int flag);  // 1405d5310
extern "C" int DAT_1420b485c[];
extern "C" int MagicCaster_SetCastingTimerForCharge(MagicCaster* a);  // 1405cd380
struct BSStringPool__Entry;
extern "C" void TaskQueueInterface_QueueAttachDetachCastingAudioVisuals(void* disp, Actor* obj, unsigned arg, unsigned char fa, unsigned char fb);  // 140669050
extern "C" void Actor_HandleCastingAudioVisuals(TESObjectREFR* self, int idx, unsigned char equip, unsigned char withAVEffect);  // 1406d7770
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" void* DAT_143242650;
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void AnimationStreamSaveGame_dtor(void** a);  // 1407d95c0
extern "C" void IAnimationGraphManagerHolder_SaveAnimationGraphManager(char* self, void* p, bool b);  // 140553030
extern "C" char DAT_141829988[];
typedef void (*F3)(char*, unsigned long long, unsigned);
typedef void (*F5)(char*, const void*, unsigned, unsigned, unsigned);
namespace {
struct Frame {
    void* v[4];
    ~Frame() { AnimationStreamSaveGame_dtor(v); }
};
}
extern "C" void MagicCaster_PrepareCastingSounds(ActorMagicCaster* self, MagicItem* arg);  // 1405cd900
extern "C" long long MagicCaster_AdjustActiveEffect(MagicCaster* a, ActiveEffect* b, float power, char arg3);  // 1405cee80
extern "C" float MagicItem_CalculateTotalGoldValue(void** self, void* p);  // 140151780
extern "C" float MagicFormulas_CalcDualCastingEffectivenessMult(char* a, float b);  // 1404221a0
extern "C" char IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160(char** a, char** b);  // 140553160
extern "C" void MemoryManager_FreeAndNull_c2b90(void** pp);  // 1405c2b90
extern "C" char* BGSLoadFormData_ctor(char* a);  // 140637370
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
extern "C" void BGSLoadGameSubBuffer_CreateLoadFormData(void** self, long long recordPtr, void* refr);  // 140638680
extern "C" void IAnimationStreamRead_dtor(void** a);  // 1407d92c0
extern "C" char DAT_1417f63c0[];
extern "C" char DAT_141829910[];
extern "C" void BSAnimationGraphManager_AddDependentManager_c0e60(char* a, char* b, char* c);  // 140bc0e60
extern "C" void BSAnimationGraphManager_RemoveDependentManager_c0fb0(char* a, char* b);  // 140bc0fb0
namespace {
struct RefHold {
    char* p;
    ~RefHold() {
        if (p) {
            // drop the refcount; destroy via vtbl slot 0 when it reaches zero
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk08[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool BShkbAnimationGraph_SetGraphVariableBool_d3040(char* self, long long* key, unsigned char val);  // 140bd3040
extern "C" bool BShkbAnimationGraph_SetGraphVariableInt_d31d0(char* self, long long* key, int val);  // 140bd31d0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_91d10();  // 141791d10
extern "C" char* DAT_143211410;
extern "C" int DAT_143211418;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" unsigned long long BSTEventSource_BSAnimationGraphEvent_AddEventSink(long long* eventSource /* src: GUESS (low) */, long long sinkArg /* src: GUESS (low) */);  // 1402fe580
namespace {
struct Tmp10 {
    int a;
    unsigned char b;
    int c;
};
}
extern "C" void* GetGlobal_f4ff0();  // 1401f4ff0
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, NiNode* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByName(BSAudioManager* self, unsigned* out, void* a, unsigned b);  // 140ccb290
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void ImageSpaceModifierInstanceForm_Trigger_a3af0(void* self);  // 1402a3af0
extern "C" void sub_1402a3f20(void* self);
extern "C" void SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(SimpleAnimationGraphManagerHolder* self);  // 140556500
extern "C" unsigned long long IOManager_TryCancelTask(long long* self, long long* param_2, void* param_3);  // 140fc2f60
extern "C" void BGSArtObjectCloneTask_Create(char** self, long long apArtObject);  // 14025d220
extern "C" unsigned char BGSArtObjectCloneTask_PollAvailableState(char* a);  // 14025d200
extern "C" bool SimpleAnimationGraphManagerHolder_HasAnimationLoadingTask(char* a);  // 1405564d0
extern "C" unsigned char SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete(char* a);  // 1405564e0
extern "C" unsigned char IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(SimpleAnimationGraphManagerHolder* self, NiNode* value);  // 140553cb0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void NiObjectNET_SetName(char* a, char** other);  // 140eeac80
extern "C" bool SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(SimpleAnimationGraphManagerHolder* self, void* a2, BSFadeNode* a3, unsigned int a4);  // 140556360
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSAttachTechniques_AttachTechniqueInput_SetRoot(char* self, NiNode* p);  // 1405c3130
extern "C" unsigned char BGSAttachTechniques_AttachItem(char* self);  // 1401f6170
extern "C" int Actor_GetCurrentProcessType(Actor* actor);  // 140675520
extern "C" long long* TESObjectLIGH_GenDynamic(long long* self, long long* ref, long long* parentNode, unsigned char param_4, char param_5, char param_6);  // 140274390
extern "C" long long ShadowSceneNode_GetQueuedLight(char* self, long long key);  // 14150f7b0
extern "C" bool bhkWorld_EnableCollision(void* target, unsigned char val, unsigned char flag, char force);  // 14104d120
extern "C" long long ActorMagicCaster_InterruptCastingAnimation(ActorMagicCaster* self);  // 1405c1830
extern "C" unsigned char MagicItem_IsLoaded(char* item);  // 140150db0
extern "C" IOManager* DAT_14331f570;
extern "C" char* DAT_1420d68b0;
namespace {
typedef void (*DtorFn)(char*, int);
typedef void (*ReleaseFn)(char*);

// NiRefObject-style release: count at +8, deleting destructor = vfn 0 (with flag).
inline void releaseDtor0(char* p, int flag) {
    if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
        ((DtorFn)(*(const PolymorphicObject_vtbl**)p)->DeletingDtor)(p, flag);
}
// Same, but the last release calls vfn +8 (the destroy slot).
inline void releaseDtor8(char* p) {
    refs::Release((NiRefObject*)p);
}
inline void incRef(char* p) { _InterlockedIncrement((volatile long*)(p + 8)); }

typedef char* (*VGetFn)(char*);
inline char* vcall(char* self, int off) { return (*(VGetFn*)(*(char**)self + off))(self); }
}
extern "C" char DAT_1418277a8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* DAT_1431df300;
extern "C" char DAT_1420b4880[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ActorMagicTargetList_RemoveHandle(char* p, unsigned v);  // 1405c3020
extern "C" void BSAttachTechniques_AttachTechniqueInput_dtor(char* self);  // 140fe0170
extern "C" void SimpleAnimationGraphManagerHolder_dtor_56240(char* self);  // 140556240
extern "C" long long BGSTerrainChunk_AttachWater(char self, ShadowSceneNode* a2);  // 1405115e0
extern "C" NiNode* DAT_143203540;
extern "C" NiNode* DAT_143203538;
extern "C" NiNode* DAT_143203520;
struct Obj;
extern "C" long long MagicSystem_GetMagicNodeName(int k);  // 140153670
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
struct TESForm;
struct MagicCaster;
struct BGSLoadGameBuffer;
struct MemoryManager;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dbd30[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" unsigned long long BGSLoadGameSubBuffer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 1406385f0
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
// 1415a97da
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};

__forceinline void FreeStr(void** slot) noexcept {
    void* p = *slot;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
    *slot = nullptr;
}
}

// sub_1405bf120  name: ActorMagicCaster::ActorMagicCaster  // src: FO4_PDB (ActorMagicCaster::ActorMagicCaster, vtref sim 0.77)
// sub_1405bf120: constructor (base init, sub-object init, vtables, zeroed fields, a2/a3 stored)
ActorMagicCaster* ActorMagicCaster::Construct(Actor* apCasterActor /* name src: FO4_PDB */, unsigned aeCastingSource /* name src: FO4_PDB */) {
    SKD_FN(1405bf120);
    ActorMagicCaster* self = this;
    BaseGuard g(((char*)self));  // src: GUESS (low) (RAII guard around base constructor call)
    SimpleAnimationGraphManagerHolder_ctor((char*)&static_cast<SimpleAnimationGraphManagerHolder&>(*self));
    *(void**)self = ActorMagicCaster_vftable;
    *(void**)(&static_cast<SimpleAnimationGraphManagerHolder&>(*self)) = ActorMagicCaster_vftable_SimpleAnimationGraphManagerHolder;
    ((ActorMagicCaster*)self)->__vftable_BSTEventSink_ = ActorMagicCaster_vftable_BSTEventSink;
    self->castingArtData.current3DRoot = 0;
    self->castingArtData.attachedArt = 0;
    self->castingArtData.attachPoint = 0;
    self->castingArtData.__vftable = RefAttachTechniqueInput_vftable;
    self->castingArtData.actor = 0;
    self->castingArtData.actorRace = 0;
    self->castingArtData.physicsWorld = 0;
    self->castingArtData.collisionFilter = 0;
    self->castingArtData.nodeName.data = 0;
    this->cloneTask = nullptr;
    this->actor = apCasterActor;
    this->magicNode = nullptr;
    this->light = nullptr;
    this->interruptHandler = nullptr;
    this->loadGameSubBuffer.buffer.buffer = nullptr;
    this->castingArt = nullptr;
    this->weaponEnchantmentController = nullptr;
    *(unsigned int*)&self->costCharged = 0;
    this->castingSource = aeCastingSource;
    this->flags = 0;
    return self;
}

// sub_1405bf370  name: ActorMagicCaster::RequestCastImpl  // src: COMMONLIB (vtable slot 0x3: void RequestCastImpl() override)
// sub_1405bf370: vtable-driven dispatch; falls back to sub_1405c0760 / sub_1405cd6b0, else calls sub_1406aeca0 on a1[0x17].
long long ActorMagicCaster::RequestCastImpl_1405bf370() {
    SKD_FN(1405bf370);
    long long vtblAddr = *(long long*)this;  // src: GUESS (high) vtable pointer at offset 0
    long long currentSpell = (long long)this->currentSpell;  // src: GUESS (medium) raw spell pointer bits
    unsigned int reason = 0;  // src: GUESS (medium) out param of CheckCast
    unsigned char isDualCasting = this->GetIsDualCasting();  // src: GUESS (medium) slot 0x16 GetIsDualCasting
    char useBaseValue = 0;  // src: GUESS (low) passed as useBaseValueForCost
    // CheckCast (slot 0x0A); on failure report the reason and abort
    if (!((unsigned char (*)(long long*, long long, unsigned char, long long, unsigned int*, char))((const ActorMagicCaster_vtbl*)vtblAddr)->CheckCast)((long long*)this, currentSpell, isDualCasting, 0, &reason, useBaseValue)) {
        this->FailCast(reason);
        return 0;
    }
    Actor* actor = (Actor*)(*(long long*)&this->actor);  // src: GUESS (high) field at 0xB8
    if (!actor) {
        this->FinishCast();
        return 0;
    }
    long long castResult = Actor_SetWantCasting(actor, this->castingSource, true);  // src: GUESS (medium) 0xF4 castingSource word
    if ((char)castResult == 0) {
        this->FinishCast();
        return 0;
    }
    return castResult;  // src: GUESS (low)
}

// sub_1405bf420  name: ActorMagicCaster::StartChargeImpl  // src: COMMONLIB (vtable slot 0x4: bool StartChargeImpl() override)
// sub_1405bf420: vtable-dispatched state check at +0x28, table lookup at +0xf4, float-gated callbacks.
char ActorMagicCaster::StartChargeImpl() {
    SKD_FN(1405bf420);
    char castResult = 0;  // src: GUESS (medium) (return value of sub_1405c2bf0)
    if (this->currentSpell) {
        castResult = 0;
        *(int*)&this->costCharged = 0;
        if (this->currentSpell == nullptr) {
            this->FinishCast();
        } else {
            int tableIndex = this->castingSource;  // src: GUESS (low) (index into DAT_1420b4850 table)
            Actor* caster = this->GetCasterAsActor();  // src: GUESS (medium) (caster actor from vtable)
            if ((unsigned)(tableIndex - 3) > 1 && ((Struct_1405bf420_DAT_1420b4850_el*)gSourceActionMap)[(long long)tableIndex].actionIndex != 0x174)
                castResult = SourceActionMap_DoAction(caster, ((Struct_1405bf420_DAT_1420b4850_el*)gSourceActionMap)[(long long)tableIndex].actionIndex);  // src: GUESS (low)
        }
        if (this->castingTimer > 0.0f) {
            if (!castResult)
                this->InterruptCast(0);
            return castResult;  // src: GUESS (low)
        }
        *(int*)&this->nextTargetUpdate = 0;
        *(int*)&this->castingTimer = 0;
        this->StartReady();
        return castResult;  // src: GUESS (low)
    }
    this->FinishCast();
    return 0;
}

// sub_1405bf500  name: ActorMagicCaster::StartReadyImpl  // src: COMMONLIB (vtable slot 0x5: void StartReadyImpl() override)
// sub_1405bf500: dispatch on object state at +0x28 / +0xb8 / +0xf4 (cleanup-or-fallback path)
// sub_1406d9250  name: Actor::GetCurrentVoiceState  // src: GUESS (confidence: medium) (forwards to the process's voice state getter, 0 without a process; shout code compares states)
int ActorMagicCaster::StartReadyImpl_1405bf500() {
    SKD_FN(1405bf500);
    int castResult = 0;  // src: GUESS (low) (return value of the spell-type query)
    if (this->currentSpell == nullptr) {
        this->FinishCast();  // MagicCaster::FinishCast
        return castResult;  // src: GUESS (low)
    }
    Actor* actorPtr = this->actor;  // src: GUESS (medium) (actor held by the caster)
    if (actorPtr && Actor_GetCurrentVoiceState((char*)actorPtr)) {
        MagicItem* spell = this->currentSpell;  // src: GUESS (medium) (current spell)
        if (spell) {
            castResult = ((int (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell);
            if (castResult == 0xb)
                return castResult;  // src: GUESS (low)
        }
    }
    MagicItem* castingSpell = this->currentSpell;  // src: GUESS (medium) (current spell)
    if (((unsigned int (*)(void*))(*(const MagicItem_vtbl**)(castingSpell))->GetCastingType)(castingSpell) == 2) {
        this->StartCast();  // MagicCaster::StartCast
        return castResult;  // src: GUESS (low)
    }
    s64 stateIndex = (int)this->castingSource;  // src: GUESS (low) (state index used to index the table)
    Actor* casterActor = this->GetCasterAsActor();  // src: GUESS (medium) (caster as actor)
    if ((unsigned int)(stateIndex - 3) <= 1) {
        this->StartCast();  // MagicCaster::StartCast
        return castResult;  // src: GUESS (low)
    }
    if (((Struct_1405bf500_DAT_1420b4854_el*)g_ActorMagicCaster_StartReadyImpl_data)[stateIndex].actionIndex == 0x174) {
        this->StartCast();  // MagicCaster::StartCast
        return castResult;  // src: GUESS (low)
    }
    castResult = ((unsigned char (*)(Actor* a, int a2))SourceActionMap_DoAction)(casterActor, ((Struct_1405bf500_DAT_1420b4854_el*)g_ActorMagicCaster_StartReadyImpl_data)[stateIndex].actionIndex);  // SourceActionMap::DoAction (src: GUESS (low))
    if (!(unsigned char)castResult) {
        this->StartCast();  // MagicCaster::StartCast
        return castResult;  // src: GUESS (low)
    }
    return castResult;  // src: GUESS (low)
}

// sub_1405bf5c0  name: ActorMagicCaster::StartCastImpl  // src: COMMONLIB (vtable slot 0x6: void StartCastImpl() override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405bf5c0: vtable-driven dispatch on a1[5]; table lookup at a1+0xf4 selects a fallback path.
long long ActorMagicCaster::StartCastImpl_1405bf5c0() {
    SKD_FN(1405bf5c0);
    ActorMagicCaster* const self_ = this;
    long long spellValue = (long long)self_->currentSpell;
    if (!spellValue) {
        this->FinishCast();
        return 0;
    }
    long long vtablePtr = *((long long*)this);
    unsigned int failCode = 0;
    unsigned char dualCasting = this->GetIsDualCasting();
    if (!((unsigned char (*)(long long*, long long, unsigned char, long long, unsigned int*, bool))((const ActorMagicCaster_vtbl*)vtablePtr)->CheckCast)((long long*)this, spellValue, dualCasting, 0, &failCode, false))
        return ((long long (*)(ActorMagicCaster* self, unsigned int code))ActorMagicCaster_FailCast)(self_, failCode);
    long long sourceIndex = (int)this->castingSource;
    Actor* casterActor = this->GetCasterAsActor();
    unsigned int actionCode;
    long long r;
    if ((unsigned int)(sourceIndex - 3) <= 1)
        goto L_caae0;
    actionCode = ((Struct_1405bf5c0_DAT_1420b4858_el*)g_ActorMagicCaster_StartCastImpl_data)[sourceIndex].actionIndex;
    if (actionCode == 0x174)
        goto L_caae0;
    r = ((long long (*)(Actor* p, int a2))SourceActionMap_DoAction)(casterActor, actionCode);
    if ((unsigned char)r != 0)
        return r;
L_caae0:
    this->InterruptCast(1);
    return 0;
}

// sub_1405bf6a0  name: ActorMagicCaster::InterruptCastImpl  // src: COMMONLIB (vtable slot 0x8: void InterruptCastImpl(bool a_depleteEnergy) override)
// sub_1405bf6a0: conditional update via callees, flag-bit fixup, then optional callback at +0xd0; returns its result.
void ActorMagicCaster::InterruptCastImpl(bool a_depleteEnergy /* src: GUESS (high) */) {
    SKD_FN(1405bf6a0);
    if (a_depleteEnergy) {
        MagicItem* spell = this->currentSpell;  // src: GUESS (high)
        if (MagicUtilities_UsesResourceWhileCharging(spell, this->castingSource)) {
            if (0.0f < this->costCharged) {
                int stateCode = this->state;  // src: GUESS (medium)
                if ((unsigned int)(stateCode - 1) <= 3 || stateCode == 6) {
                    int resourceIdx = MagicUtilities_GetAssociatedResource(spell, this->castingSource);  // src: GUESS (medium)
                    if (resourceIdx != -1) {
                        Actor* casterActor = this->GetCasterAsActor();  // src: GUESS (medium)
                        static_cast<ActorValueOwner&>(*casterActor).ModActorValue(2, (unsigned int)resourceIdx, this->costCharged);
                    }
                }
            }
        }
    }
    unsigned int flags = this->flags;  // src: GUESS (medium)
    if (!((flags >> 4) & 1) || ((flags >> 5) & 1)) {
        int sourceType = this->castingSource;  // src: GUESS (medium)
        Actor* casterObj = this->GetCasterAsActor();  // src: GUESS (medium)
        if ((unsigned int)(sourceType - 3) > 1 && g_ActorMagicCaster_data[4 * sourceType] != 0x174)
            SourceActionMap_DoAction(casterObj, g_ActorMagicCaster_data[4 * sourceType]);
    } else {
        this->flags = (flags & 0xFFFFFFEFu) | 0x20u;
    }
    Opaque_1405bf6a0_result* result = (Opaque_1405bf6a0_result*)(this->interruptHandler);  // src: GUESS (medium)
    if (result)
        result = (Opaque_1405bf6a0_result*)(((void* (*)(void*))result)(this->actor));
    this->flags &= 0xFFFFFFFCu;
    return;
}

// sub_1405bf7b0  name: ActorMagicCaster::FinishCastImpl  // src: COMMONLIB (vtable slot 0x7: void FinishCastImpl() override)
// sub_1405bf7b0: conditional release of +0xB8 sub-object, clear flags at +0xF8 and zero +0xF0
void ActorMagicCaster::FinishCastImpl() {
    SKD_FN(1405bf7b0);
    Actor* actor = this->actor;  // src: GUESS (high)
    if (actor) {
        // sub_1406aeca0 is Actor::SetWantCasting (comment only)
        ((void (*)(Actor* rcx, unsigned int edx, unsigned int r8))Actor_SetWantCasting)(actor, this->castingSource, 0);
        this->actor->SetDualCasting(0);
    }
    this->flags &= 0xFFFFFFFCu;
    *(unsigned int*)&this->costCharged = 0;
}

// sub_1405c0700  name: ActorMagicCaster::SetCastingTimerForCharge  // src: COMMONLIB (vtable slot 0x14: void SetCastingTimerForCharge() override)
int ActorMagicCaster::SetCastingTimerForCharge_1405c0700() {
    SKD_FN(1405c0700);
    Actor* actor = this->actor;  // src: GUESS (high) field read
    if (!actor)
        return MagicCaster_SetCastingTimerForCharge(this);
    if (!Actor_GetCurrentVoiceState((char*)actor))
        return MagicCaster_SetCastingTimerForCharge(this);
    MagicItem* spell = this->currentSpell;  // src: GUESS (high) field read
    if (!spell || ((unsigned int (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell) != 0xB)
        return MagicCaster_SetCastingTimerForCharge(this);
    *(unsigned int*)&this->nextTargetUpdate = 0;
    *(unsigned int*)&this->castingTimer = 0;
    return 0;
}

// sub_1405c0c70  name: ActorMagicCaster::AdjustLight  // src: FO4_PDB (ActorMagicCaster::AdjustLight, Diaphora partial match (Local affinity, ratio 0.897), agrees with candidate rank 1)
// Subtract the vector *a2 from the position (+0xa0..+0xa8) of the object at (self+0xc8)->+0x48.
long long ActorMagicCaster::AdjustLight(float* offset /* src: GUESS (medium) */) {
    SKD_FN(1405c0c70);
    Struct_1405c0c70_target* target = (Struct_1405c0c70_target*)*(long long*)&this->light;  // light's +0x48 object (src: GUESS (low))
    if (target) {
        target = target->light;
        if (target) {
            float* position = (float*)target;  // object whose +0xa0..+0xa8 is adjusted (src: GUESS (low))
            float position_a0 = position[0xa0 / 4], position_a4 = position[0xa4 / 4], position_a8 = position[0xa8 / 4];  // src: GUESS (low)
            float diff_a0 = position_a0 - offset[0];  // src: GUESS (low)
            float diff_a4 = position_a4 - offset[1];  // src: GUESS (low)
            float diff_a8 = position_a8 - offset[2];  // src: GUESS (low)
            position[0xa0 / 4] = diff_a0;
            position[0xa4 / 4] = diff_a4;
            position[0xa8 / 4] = diff_a8;
        }
    }
    return (long long)target;  // src: GUESS (low)
}

// sub_1405c10c0  name: ActorMagicCaster::DeselectSpellImpl  // src: COMMONLIB (vtable slot 0x12: void DeselectSpellImpl() override)
// sub_1405c10c0: dispatch on a1->+0xB8 / a1->+0xF4 via feature bit 1 of the global at 0x143223e18+0x340
void ActorMagicCaster::DeselectSpellImpl() {
    SKD_FN(1405c10c0);
    unsigned castingSource = this->castingSource;  // src: GUESS (medium)
    Actor* actor = this->actor;
    unsigned featureFlags = pSaveLoadGame->globalFlags;  // src: GUESS (low)
    if ((featureFlags & 2) == 0) {
        TaskQueueInterface_QueueAttachDetachCastingAudioVisuals(TaskQueueInterface_pInstance, actor, castingSource, 0, 1);
        return;
    }
    Actor_HandleCastingAudioVisuals(actor, castingSource, 0, 1);
}

// sub_1405c1380  name: ActorMagicCaster::SaveGame  // src: COMMONLIB (vtable slot 0x18: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1405c1380: serialize two blocks at a1+0xf0/0xf8/0xe0, then (if a2) save a record via sub_140553030 and finish with sub_1407d95c0 guard.
__int64 ActorMagicCaster::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405c1380);
    this->MagicCaster::SaveGame(buf);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->costCharged, 4, 4, 0);
    ((F3)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->castingArt, 0);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->flags, 4, 4, 0);
    if (buf) {
        Frame f;  // src: GUESS (low) -- scoped guard, destructor releases v[]
        f.v[0] = AnimationStreamSaveGame_vftable;
        f.v[1] = buf;
        unsigned startPos = buf->StartVariableSizedValue();  // src: GUESS (low)
        unsigned posBefore = buf->bufferPosition;  // src: GUESS (medium)
        ::IAnimationGraphManagerHolder_SaveAnimationGraphManager((char*)&(*(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this)), f.v, ((*(unsigned*)(((char*)pSaveLoadGame) + 0x340)) >> 2) & 1);
        buf->WriteVariableSizedInt(buf->bufferPosition - posBefore, startPos);
    }
    return 0;
}

// sub_1405c15e0  name: ActorMagicCaster::FinishLoadGame  // src: COMMONLIB (vtable slot 0x1a: void FinishLoadGame(BGSLoadGameBuffer* a_buf) override)
void ActorMagicCaster::FinishLoadGame_1405c15e0() {
    SKD_FN(1405c15e0);
    this->MagicCaster::FinishLoadGame();
    if (this->currentSpell == 0) {
        s64 idx = (int)this->castingSource;  // src: GUESS (medium) castingSource index
        MagicItem* arg = (MagicItem*)*(void**)((char*)this->actor + idx * 8 + 0x1c8);  // src: GUESS (low) per-source entry on actor
        MagicCaster_PrepareCastingSounds(this, arg);
    }
    this->flags &= ~8u;
    Actor* t = this->actor;  // src: GUESS (medium) actor as raw byte base
    unsigned char actorFlag = (t->actorState2.weaponState & 0xe0u) >= 0x60u;  // src: GUESS (low) flag derived from actor state bits
    Actor_HandleCastingAudioVisuals(t, this->castingSource, actorFlag, 1);
}

// sub_1405c1a70  name: ActorMagicCaster::AdjustActiveEffect  // src: COMMONLIB (vtable slot 0x1c: void AdjustActiveEffect(ActiveEffect* a_activeEffect, float a_power, bool a_arg3) override)
// sub_1405c1a70: dispatch via vtable checks, float helper chain, then final sub_1405cee80 call
long long ActorMagicCaster::AdjustActiveEffect(ActiveEffect* activeEffect /* src: GUESS (high) */, float power /* src: GUESS (medium) */, char adjustFlag /* src: GUESS (medium) */) {
    SKD_FN(1405c1a70);
    s64 castResult;  // src: GUESS (medium) [retyped castResult -> s64: GUESS (confidence: low), read off the code]
    castResult = MagicCaster_AdjustActiveEffect(this, activeEffect, power, adjustFlag);  // src: GUESS (low)
    MagicItem* spell = this->currentSpell;  // src: GUESS (medium)
    if (spell) {
        castResult = (int)spell->GetDelivery();
        if ((int)castResult != 2) {
            castResult = (unsigned char)this->GetIsDualCasting();
            if ((unsigned char)castResult) {
                Actor* actor = this->actor;  // src: GUESS (medium)
                float goldValue = MagicItem_CalculateTotalGoldValue((void**)activeEffect->spell, actor);  // src: GUESS (low)
                ActorValueOwner* targetPtr = &static_cast<ActorValueOwner&>(*actor);  // src: GUESS (low)
                if (!actor)
                    targetPtr = 0;
                float scaledPower = MagicFormulas_CalcDualCastingEffectivenessMult((char*)targetPtr, goldValue);  // src: GUESS (low)
                return MagicCaster_AdjustActiveEffect(this, activeEffect, scaledPower, 0);
            }
        }
    }
    return castResult;  // src: GUESS (low)
}

// sub_1405c1b20  name: ActorMagicCaster::ModifyInitialAnimationState  // src: LE_MAP (?ModifyInitialAnimationState@ActorMagicCaster@@MAEXXZ, matched by vtable slot 0xc of ActorMagicCaster (+0x48))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405c1b20: if this->[0x90] is set, build a load buffer and stream, run load/teardown calls (EH-guarded).
void ActorMagicCaster::ModifyInitialAnimationState_1405c1b20() {
    SKD_FN(1405c1b20);
    // `this` is the SimpleAnimationGraphManagerHolder sub-object at +0x48 (retail: ActorMagicCaster's vtable for SimpleAnimationGraphManagerHolder, slot 0xc); the object is `outer`
    ActorMagicCaster* outer = reinterpret_cast<ActorMagicCaster*>(reinterpret_cast<char*>(this) - 0x48);
    ActorMagicCaster* casterSub = this;
    if (outer->loadGameSubBuffer.buffer.buffer) {
        // ONE 0x50 BGSLoadFormBuffer (retail rsp0-0x58): loadFormBuffer = its +0x0 part (ctor sub_140637820), loadFormData = its +0x28 part
        // (sub_140637370, retail rsp0-0x30); sub_140638680 uses it to +0x4c
        struct {
            void* head[5];
            char tail[0x28];
        } buf;
        static_assert(sizeof(buf) == 0x50, "retail size");
        void*(&loadFormBuffer)[5] = buf.head;
        char(&loadFormData)[0x28] = buf.tail;
        void* streamArgs[3];
        try {
            BGSLoadGameBuffer_ctor((char*)&buf);
            BGSLoadFormData_ctor(loadFormData);
            loadFormBuffer[0] = BGSLoadFormBuffer_vftable;
            BGSLoadGameSubBuffer_CreateLoadFormData((void**)&outer->loadGameSubBuffer.buffer.buffer, (long long)&buf, nullptr);
            streamArgs[0] = AnimationStreamLoadGame_vftable;
            streamArgs[1] = loadFormBuffer;
            IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160((char**)casterSub, (char**)streamArgs);
            MemoryManager_FreeAndNull_c2b90((void**)&outer->loadGameSubBuffer.buffer.buffer);
            IAnimationStreamRead_dtor(streamArgs);
            BGSLoadGameBuffer_dtor(loadFormBuffer);
        } catch (...) {
            throw;
        }
    }
}

// sub_1405c1c60  name: ActorMagicCaster::PostChangeAnimationManager  // src: COMMONLIB (vtable slot 0xd: virtual void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2))
void ActorMagicCaster::PostChangeAnimationManager(char* prevGraph /* src: GUESS (medium) */, char* nextGraph /* src: GUESS (medium) */) {
    SKD_FN(1405c1c60);
    // `this` is the SimpleAnimationGraphManagerHolder sub-object at +0x48 (retail: ActorMagicCaster's vtable for SimpleAnimationGraphManagerHolder, slot 0xd); the object is `outer`
    ActorMagicCaster* outer = reinterpret_cast<ActorMagicCaster*>(reinterpret_cast<char*>(this) - 0x48);
    RefHold outGuard;  // src: GUESS (medium) -- releases the acquired graph ref on exit
    outGuard.p = 0;
    char* graph = 0;  // src: GUESS (medium) -- out-param filled by the vfunc at +0x10
    Actor* graphHolder = outer->actor;  // src: GUESS (medium) -- holder at +0x70 of this (inside castingArtData, no header member)
    if (graphHolder) {
        IAnimationGraphManagerHolder* graphSub = &static_cast<IAnimationGraphManagerHolder&>(*graphHolder);  // src: GUESS (medium) -- embedded refcounted sub-object
        if (graphSub->GetAnimationGraphManagerImpl(&graph)) {
            if (*(char**)prevGraph) {
                BSAnimationGraphManager_AddDependentManager_c0e60(graph, prevGraph, (char*)(unsigned long long)1);
            }
            if (*(char**)nextGraph)
                BSAnimationGraphManager_RemoveDependentManager_c0fb0(graph, nextGraph);
        }
    }
    outGuard.p = graph;
}

// sub_1405c1d00  name: ActorMagicCaster::InitializeAnimationGraphVariables  // src: LE_MAP (?InitializeAnimationGraphVariables@ActorMagicCaster@@EBE_NABV?$BSTSmartPointer@VBShkbAnimationGraph@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x7 of ActorMagicCaster (+0x48))
// sub_1405c1d00: sets hand-type graph variables and initializes "iHandType" static BSFixedString
bool ActorMagicCaster::InitializeAnimationGraphVariables(char** aspNewGraph /* name src: FO4_PDB */) {
    SKD_FN(1405c1d00);
    // `this` is the SimpleAnimationGraphManagerHolder sub-object at +0x48 (retail: ActorMagicCaster's vtable for SimpleAnimationGraphManagerHolder, slot 0x7); the object is `outer`
    ActorMagicCaster* outer = reinterpret_cast<ActorMagicCaster*>(reinterpret_cast<char*>(this) - 0x48);
    unsigned int handType = outer->castingSource;  // src: GUESS (medium)
    if (handType <= 1) {
        bool isType1 = (handType == 1);  // src: GUESS (medium)
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
        BShkbAnimationGraph_SetGraphVariableBool_d3040(*aspNewGraph, (long long*)&fixedStrings->bRightHand, isType1);

        bool isType0 = (outer->castingSource == 0);  // src: GUESS (medium)
        FixedStrings* fixedStrings2 = FixedStrings_GetSingleton();  // src: GUESS (medium)
        BShkbAnimationGraph_SetGraphVariableBool_d3040(*aspNewGraph, (long long*)&fixedStrings2->bLeftHand, isType0);

        if (outer->actor != nullptr) {
            char* varKey;  // src: GUESS (medium)
            if (outer->castingSource == 0) {
                varKey = (char*)&FixedStrings_GetSingleton()->iLeftHandType;
            } else {
                varKey = (char*)&FixedStrings_GetSingleton()->iRightHandType;
            }

            IAnimationGraphManagerHolder* subobject = (IAnimationGraphManagerHolder*)&static_cast<IAnimationGraphManagerHolder&>(*(Actor*)outer->actor);  // src: GUESS (low)
            int handTypeValue = 0;  // src: GUESS (medium)
            typedef bool (*VFunc)(char*, char*, int*);
            VFunc fn = ((VFunc)(*(const IAnimationGraphManagerHolder_vtbl**)subobject)->GetGraphVariableImpl2);  // class: GUESS (confidence: medium) (read, not recorded)
            if (fn((char*)subobject, varKey, &handTypeValue)) {
                if (ActorMagicCaster_InitializeAnimationGraphVariables_guard > _Init_thread_epoch) {
                    crt_Init_thread_header(&ActorMagicCaster_InitializeAnimationGraphVariables_guard);
                    if (ActorMagicCaster_InitializeAnimationGraphVariables_guard == -1) {
                        try {
                            BSFixedString_ctor_b0f90(&g_striHandType, "iHandType");
                            crt_atexit(BSFixedString_Release_On_91d10);
                            crt_Init_thread_footer(&ActorMagicCaster_InitializeAnimationGraphVariables_guard);
                        } catch (...) {
                            throw;
                        }
                    }
                }
                BShkbAnimationGraph_SetGraphVariableInt_d31d0(*aspNewGraph, (long long*)&g_striHandType, handTypeValue);
            }
        }
    }
    return true;
}

// sub_1405c1fa0  name: ActorMagicCaster::SetupAnimEventSinks  // src: COMMONLIB (vtable slot 0x8: virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph))
// sub_1405c1fa0: cloned from sub_1405e5080 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405c1fa0: if (*a2) { sub_1402fe580(*a2 + 0x68, a1 == 0x48 ? 0 : a1 + 0x18); return 1; } return 0;
char ActorMagicCaster::SetupAnimEventSinks(long long* a_animGraph /* src: COMMONLIB */) {
    SKD_FN(1405c1fa0);
    SimpleAnimationGraphManagerHolder* self /* src: GUESS (medium) */ = (SimpleAnimationGraphManagerHolder*)(void*)this;
    long long animGraphPtr = *a_animGraph;  // src: GUESS (medium)
    if (!animGraphPtr)
        return 0;
    long long subobjectArg = (long long)self + 0x18;  // src: GUESS (low)
    if (((long long)self) == 0x48)
        subobjectArg = 0;
    BSTEventSource_BSAnimationGraphEvent_AddEventSink((long long*)(animGraphPtr + 0x68), subobjectArg);
    return 1;
}

// sub_1405c1fe0  name: ActorMagicCaster::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0)
// sub_1405c1fe0: dispatch on *a2 against two cached vtable slots; calls helpers, returns 0.
BSEventNotifyControl ActorMagicCaster::ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1405c1fe0);
    // `this` is the BSTEventSink sub-object at +0x60 (retail: ActorMagicCaster's vtable for BSTEventSink, slot 0x1); the object is `outer`
    ActorMagicCaster* outer = reinterpret_cast<ActorMagicCaster*>(reinterpret_cast<char*>(this) - 0x60);
    if (*(unsigned long long*)GetGlobal_f4ff0() == ((unsigned long long*)event)[0] && (unsigned)BSFixedString_length((char* const*)((unsigned long long*)event + 2))) {
        unsigned long long payload = (unsigned long long)event->payload.data;  // src: GUESS (low)
        Tmp10 handle;  // src: GUESS (medium) (passed to BSSoundHandle helpers)
        handle.a = -1;
        handle.b = 0;
        handle.c = 0;
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) (BSAudioManager::GetSingleton)
        BSAudioManager_GetSoundHandleByName(audioManager, (unsigned*)&handle, (void*)payload, 0x10);
        TESObjectREFR* loadTask = outer->actor;  // src: GUESS (medium) (loading task at 0x58)
        NiNode* objectToFollow = (NiNode*)loadTask->Get3D2();  // src: GUESS (low)
        BSSoundHandle_SetObjectToFollow((int*)&handle, objectToFollow);
        BSSoundHandle_Play((int*)&handle);
        return BSEventNotifyControl::kContinue;
    } else if (*(unsigned long long*)(&FixedStrings_GetSingleton()->imod) == ((unsigned long long*)event)[0] && (unsigned)BSFixedString_length((char* const*)((unsigned long long*)event + 2))) {
        ImageSpaceModifierInstanceForm_Trigger_a3af0((unsigned long long*)event + 2);
        return BSEventNotifyControl::kContinue;
    } else {
        if (*(unsigned long long*)(&FixedStrings_GetSingleton()->rimod) == ((unsigned long long*)event)[0]) {
            if ((unsigned)BSFixedString_length((char* const*)((unsigned long long*)event + 2)))
                sub_1402a3f20((unsigned long long*)event + 2);
        }
        return BSEventNotifyControl::kContinue;
    }
}

namespace {

enum CasterFlags : unsigned { kNeedsNewArt = 1 << 2,
                              kHasArt = 1 << 3,
                              kUnk4 = 1 << 4,
                              kInterrupted = 1 << 5 };  // src: GUESS (medium)
enum CastingSource : unsigned { kLeftHand = 0,
                                kRightHand = 1,
                                kOther = 2 };  // src: COMMONLIB

__forceinline SimpleAnimationGraphManagerHolder* GraphOf(ActorMagicCaster* self) { return static_cast<SimpleAnimationGraphManagerHolder*>(self); }
__forceinline MagicItem* SpellOf(const Actor* actor, unsigned source) { return ((MagicItem**)((Struct_SpellOf_actor_h*)actor)->unk1C8)[(long long)(int)source]; }

__forceinline void ReleaseTask(ActorMagicCaster* self) {
    BGSArtObjectCloneTask* const task = self->cloneTask;
    if (!task) return;
    self->cloneTask = nullptr;
    if (_InterlockedExchangeAdd((volatile long*)&((BSQueuedResourceCollection*)task)->refCount, -1) == 1) ((PolymorphicObject*)task)->DeletingDtor(1);
}
__forceinline void CancelTask(ActorMagicCaster* self) {
    if (self->cloneTask) IOManager_TryCancelTask((long long*)pIOManager, (long long*)self->cloneTask, 0);
    ReleaseTask(self);
}

struct ObjectPointer {  // NiPointer
    NiRefObject* object;
    __forceinline explicit ObjectPointer(void* it) : object((NiRefObject*)it) {
        if (object) _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    __forceinline ~ObjectPointer() {
        if (object) refs::Release(object);
    }
};
// The model, once it is loaded and copied.
__forceinline NiNode* ArtOf(const ActorMagicCaster* self) { return *(NiNode* const*)&self->cloneTask->entryCount; }

// The model may have an animation: true when that is ready, or when there is none.
__forceinline bool IsAnimationReady(ActorMagicCaster* self) {
    SimpleAnimationGraphManagerHolder* const graph = GraphOf(self);
    if (SimpleAnimationGraphManagerHolder_HasAnimationLoadingTask((char*)graph)) {
        if (!SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete((char*)graph)) return false;
        if (NiNode* const art = ArtOf(self)) {
            const ObjectPointer held(art);
            IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(graph, art);
        }
        return true;
    }
    NiNode* const art = ArtOf(self);
    const ObjectPointer held(art);
    char* name = nullptr;
    char** source = nullptr;
    switch (self->castingSource) {
    case kLeftHand: source = (char**)&FixedStrings_GetSingleton()->magicLeft; break;
    case kRightHand: source = (char**)&FixedStrings_GetSingleton()->magicRight; break;
    case kOther: source = (char**)&FixedStrings_GetSingleton()->magicOther; break;
    }
    if (source) BSFixedString_assign_b11e0(&name, source);
    NiObjectNET_SetName((char*)art, &name);
    bool isLoading = false;
    if (art) {
        TESModel* const model = (TESModel*)((Struct_1405bf120_IsAnimationReady_castingArt*)self->castingArt)->unk30;
        typedef void* (*GetPath)(void*);
        isLoading = SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(graph, ((void* (*)(void*))(*(const TESModel_vtbl**)model)->GetModel)(model), (BSFadeNode*)art, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    BSFixedString_Release((clib::BSFixedString*)&name);
    return !isLoading;
}

__forceinline void AddLight(ActorMagicCaster* self) {
    if (Actor_GetCurrentProcessType(self->GetCasterAsActor())) return;  // only near the player
    MagicItem* const spell = SpellOf(self->GetCasterAsActor(), self->castingSource);
    long long* const light = spell ? *(long long**)&((Struct_AddLight_GetAVEffect*)(spell->GetAVEffect()))->unk88 : nullptr;  // EffectSettingData::light
    if (!light) return;
    long long* const node = (long long*)self->GetMagicNode();
    long long* const actor = (long long*)self->GetCasterAsActor();
    void* const made = TESObjectLIGH_GenDynamic(light, actor, node, 1, 1, 1);
    refs::Assign(*(NiRefObject**)&self->light, (NiRefObject*)ShadowSceneNode_GetQueuedLight(g_pMainShadowSceneNode, (long long)made));
}

__forceinline void* PhysicsWorldOf(const Actor* actor) { return actor->parentCell ? (void*)actor->parentCell->GetbhkWorld() : nullptr; }

__forceinline void Attach(ActorMagicCaster* self) {
    auto& input = self->castingArtData;
    *(void**)&input.physicsWorld = PhysicsWorldOf(self->actor);
    BGSAttachTechniques_AttachItem((char*)&input);
    AddLight(self);
    if (input.physicsWorld) bhkWorld_EnableCollision(input.attachedArt, 1, 1, 0);
    self->AttachEnchantmentVisuals();
    self->flags |= kHasArt;
}

}  // namespace

// sub_1405c2190  name: ActorMagicCaster::CheckAttachCastingArt  // src: COMMONLIB (CommonLibSSE-po3)
// Somebody has a spell in the hand: the light around the hand (or what else the spell has) is loaded in the background and then put onto the hand. Called again
// and again until that is done, or until there is no spell any more.
// locals: src: GUESS (confidence: high) (named from their use)
void ActorMagicCaster::CheckAttachCastingArt() {
    SKD_FN(1405c2190);
    if ((this->flags & kHasArt) || !this->castingArt) return;
    MagicItem* const spell = SpellOf(this->actor, this->castingSource);
    if (!spell) {
        SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(GraphOf(this));
        this->castingArt = nullptr;
        CancelTask(this);
        return;
    }
    if (!MagicItem_IsLoaded((char*)spell)) return;
    NiNode* const hand = this->GetMagicNode();
    if (!hand) return;
    if (this->flags & kNeedsNewArt) {
        SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(GraphOf(this));
        CancelTask(this);
        BGSArtObjectCloneTask_Create((char**)&this->cloneTask, (long long)this->castingArt);
        this->flags &= ~kNeedsNewArt;
    }
    auto& input = this->castingArtData;
    input.attachPoint = this->castingSource;
    *(void**)&input.actorRace = this->actor->race;
    if (!this->cloneTask || !BGSArtObjectCloneTask_PollAvailableState((char*)this->cloneTask) || !IsAnimationReady(this)) return;

    const ObjectPointer art(ArtOf(this));
    {
        const ObjectPointer passed(art.object);
        refs::Assign(*(NiRefObject**)&input.attachedArt, passed.object);
    }
    BSAttachTechniques_AttachTechniqueInput_SetRoot((char*)&input, hand);
    *(void**)&input.physicsWorld = PhysicsWorldOf(this->actor);
    unsigned filter[2];
    input.collisionFilter = ((const unsigned short*)this->actor->GetCollisionFilter(filter))[1];  // the group
    if (!(this->flags & kHasArt) && input.attachedArt) Attach(this);

    SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(GraphOf(this));
    this->castingArt = nullptr;
    ReleaseTask(this);
    if (this->flags & kInterrupted) {
        ActorMagicCaster_InterruptCastingAnimation(this);
        this->flags &= ~kInterrupted;
    }
    this->flags &= ~kUnk4;
}

// sub_1405c28e0  name: ActorMagicCaster::~ActorMagicCaster  // src: COMMONLIB (vtable slot 0x0: ~ActorMagicCaster() override)
// ActorMagicCaster teardown: resets vtables, releases refcounted members, returns self.
ActorMagicCaster* ActorMagicCaster::DeletingDtor_1405c28e0(bool freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1405c28e0);
    (*(void**)this) = ActorMagicCaster_vftable;
    *(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this) = ActorMagicCaster_vftable_SimpleAnimationGraphManagerHolder;
    this->__vftable_BSTEventSink_ = ActorMagicCaster_vftable_BSTEventSink;
    this->DetachCastingArt(true);
    Opaque_1405bf230_bufferData* bufferPtr = (Opaque_1405bf230_bufferData*)this->loadGameSubBuffer.buffer.buffer;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(bufferPtr, false);
    this->loadGameSubBuffer.buffer.buffer = nullptr;
    Actor* actor = this->actor;  // src: GUESS (medium)
    if (actor && (void*)actor == TESObjectREFR_pPlayerRefr)
        ActorMagicTargetList_RemoveHandle(g_ActorMagicCaster_data_2, this->castingSource);
    BSLight* light = this->light;  // src: GUESS (medium)
    if (light && _InterlockedExchangeAdd((volatile long*)&light->_refCount, -1) == 1)
        light->DeleteThis();
    BGSArtObjectCloneTask* cloneTask = this->cloneTask;  // src: GUESS (medium)
    if (cloneTask && _InterlockedExchangeAdd((volatile long*)&cloneTask->refCount, -1) == 1)
        ((void (*)(char*, int))(*(BGSArtObjectCloneTask_vtbl**)(cloneTask))->__vecDelDtor)((char*)cloneTask, 1);
    BSFixedString_Release(&this->castingArtData.nodeName);
    BSAttachTechniques_AttachTechniqueInput_dtor((char*)&this->castingArtData);
    this->__vftable_BSTEventSink_ = BSTEventSink_BSAnimationGraphEvent_vftable;
    SimpleAnimationGraphManagerHolder_dtor_56240((char*)&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
    this->MagicCaster::Destruct();
    if (freeSelf)
        operator_delete_sized(this, 0x100);
    return this;
}

// sub_140516b80  name: BGSTerrainManager::ShowLOD  // src: GUESS (confidence: medium) (clears the culled bit on the object, land and tree LOD roots and attaches the LOD water)
// sub_140516b80: clear bit 0 of the flags (+0xf4) of three global objects, then tail-call sub_1405115e0(1, a2).
long long ActorMagicCaster::ShowLOD(ShadowSceneNode* target /* src: GUESS (low) */) {
    SKD_FN(140516b80);
    // clear the low flag bit (NiNode::flags) on each global node
    BGSTerrainManager_spLODObjectRoot->flags &= ~1u;
    g_pNiNode_2->flags &= ~1u;
    NiPointer_NiNode_BGSTerrainManager_spTreeNode->flags &= ~1u;
    return BGSTerrainChunk_AttachWater(1, target);
}

// sub_1405bf800  name: ActorMagicCaster::GetMagicNode  // src: COMMONLIB (vtable slot 0xe: NiNode* GetMagicNode() override)
// sub_1405bf800: lazily resolve and cache the object at a1+0xC0 via vtable and helper calls.
NiNode* ActorMagicCaster::GetMagicNode() {  // return type src: LE_MAP
    SKD_FN(1405bf800);
    long long node = (long long)this->magicNode;  // src: GUESS (medium)
    if (!node) {
        node = (long long)(*(const Actor_vtbl**)(this->actor))->Get3D2(this->actor);
        if (node) {
            Actor* obj = this->actor;  // src: GUESS (medium) same actor pointer, typed for vtbl access
            bool firstPerson = false;  // src: GUESS (medium) player and not 3rd-person visible
            if (((void*)obj) == TESObjectREFR_pPlayerRefr)
                firstPerson = (unsigned char)obj->Is3rdPersonVisible() == 0;
            long long magicKey = MagicSystem_GetMagicNodeName(this->castingSource);  // src: GUESS (low)
            node = (long long)(*(const Actor_vtbl**)(this->actor))->Get3D1(this->actor, firstPerson);
            NiObject* magicObj = BSUtilities_GetObjectByName((Obj*)node, (void*)magicKey, true);  // src: GUESS (low)
            if (magicObj) {
                node = (long long)magicObj->AsNode();
                *(long long*)&this->magicNode = node;
            } else {
                node = 0;
                this->magicNode = nullptr;
            }
        }
    }
    return (NiNode*)node;  // src: GUESS (low)
}

// sub_1405c1480  name: ActorMagicCaster::LoadGame  // src: COMMONLIB (vtable slot 0x19: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1405c1480: loads ModelReferenceEffect state from BGSLoadGameBuffer
void ActorMagicCaster::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1405c1480);
    TagScope tag(0x5F);

    this->MagicCaster::LoadGame(buf);
    buf->LoadDataEndian(&this->costCharged, 4);

    int formId = 0;
    buf->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);
    *(void**)&this->castingArt = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dbd30, 0);

    buf->LoadDataEndian(&this->flags, 4);

    unsigned flags;
    if (this->currentSpell != nullptr && this->castingSource <= 1u)
        flags = this->flags | 0x10u;
    else
        flags = this->flags & ~0x10u;
    this->flags = flags & ~0x20u;

    void** strSlot = (void**)(&this->loadGameSubBuffer);
    FreeStr(strSlot);
    BGSLoadGameSubBuffer_LoadGame(strSlot, buf);
}
