// ActorMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMagicCaster.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ActorMagicCaster.cpp.
#include "types/NiRefObject.h"
#include "types/ActorValueOwner.h"
#include "types/MemoryManager.h"
#include "types/PlayerCharacter.h"
#include "types/MagicCaster.h"
#include "types/BSLight.h"
#include "types/BGSArtObjectCloneTask.h"
#include "types/ActorMagicCaster.h"
#include <intrin.h>
#include <windows.h>
#include "types/MagicItem.h"
#include "types/Actor.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "types/TESImageSpaceModifier.h"
#include "types/TESObjectREFR.h"
#include <math.h>
#include "skd_ints.h"
#include "types/NiPointLight.h"
#include "types/TESForm.h"
#include "types/NiNode.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/BGSArtObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_id_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_id_ptr {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
}

namespace {
// Struct_1405bf8d0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bf8d0_actor {
    unsigned char _pad_0[0xB8];
    unsigned char casterActor[0x8];  // B8  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (ActorMagicCaster::pCasterActor)
};
static_assert(sizeof(Struct_1405bf8d0_actor) == 0xC0, "Struct_1405bf8d0_actor layout");
}

namespace {
// Struct_1405bfdd0_effectData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bfdd0_effectData {
    unsigned char _pad_0[0x138];
    void* resource;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_1405bfdd0_effectData) == 0x140, "Struct_1405bfdd0_effectData layout");
}

namespace {
// Struct_1405c1060_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c1060_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1405c1060_DAT_14219e5c0) == 0x164, "Struct_1405c1060_DAT_14219e5c0 layout");
}

namespace {
struct Struct_1405c0150_effectBase;
}
namespace {
// Struct_1405c0150_effect: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c0150_effect {
    unsigned char _pad_0[0x10];
    Struct_1405c0150_effectBase* effectBase;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c0150_effect) == 0x18, "Struct_1405c0150_effect layout");
}

// Opaque_1405bf230_bufferData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405bf230_bufferData;

// Opaque_1405bfdd0_extraPerkA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405bfdd0_extraPerkA;

// Opaque_1405bfdd0_extraPerkB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405bfdd0_extraPerkB;

namespace {
// Struct_1405bfdd0_perkTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405bfdd0_perkTable {
    unsigned char _pad_0[0x68];
    void* perkA;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x10];
    void* extraPerkA;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x10];
    void* extraPerkB;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1405bfdd0_perkTable) == 0xA0, "Struct_1405bfdd0_perkTable layout");
}

namespace {
// Struct_1405c0150_effectBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c0150_effectBase {
    unsigned char _pad_0[0xC0];
    unsigned int archetype;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x18];
    unsigned int unkDC;  // DC
};
static_assert(sizeof(Struct_1405c0150_effectBase) == 0xE0, "Struct_1405c0150_effectBase layout");
}
struct BSStringPool__Entry;
struct SpellItem;
struct Struct_1405c0150;
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" void BSAttachTechniques_AttachTechniqueInput_dtor(char* self);  // 140fe0170
extern "C" void SimpleAnimationGraphManagerHolder_dtor_56240(void* self);  // 140556240
extern "C" void ActorMagicTargetList_RemoveHandle(char* g, unsigned int v);  // 1405c3020
extern "C" char DAT_1418f6150[];
extern "C" char DAT_1418f6248[];
extern "C" char DAT_1418f62f0[];
extern "C" char DAT_1418277a8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420b4880[];
extern "C" void* DAT_1431df300;
extern "C" unsigned char IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(void* self, void* a2);  // 140553fc0
extern "C" void ActorMagicCaster_CheckAttachCastingArt(void* self, float a2);  // 1405c2190
extern "C" bool MagicCaster_TestProjectilePlacement(void* a1, void* a2);  // 1405cee30
extern "C" int MagicUtilities_GetAssociatedResource(MagicItem* self, int flag);  // 1405d51c0
extern "C" char MagicUtilities_UsesResourceWhileCharging(MagicItem* a1, int a2);  // 1405d5310
extern "C" bool MagicUtilities_UsesResourceWhileCasting(MagicItem* self, int a2);  // 1405d53a0
extern "C" unsigned int GetGlobal_4a4d0();  // 14074a4d0
extern "C" void HUDMenu_UpdateCrosshairMagicTarget(unsigned char isVisible);  // 140935b70
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char vtbl_1418f6308[];
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141b5c730;
extern "C" void* DAT_1420b4888;
extern "C" int DAT_1420b4890;
extern "C" uint64_t DAT_1420b4898;
extern "C" PlayerCharacter* DAT_143230778;
namespace {

struct ArrAlloc {
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ArrAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrSize {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrSize() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrSize() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Arr : ArrAlloc, ArrSize {
    __forceinline Arr() : ArrAlloc(), ArrSize() {}
    __forceinline ~Arr() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct Collector {
    void* vtbl;
    uint64_t unk08;
    Arr arr;
    uint64_t unk28;
    uint32_t unk30;
    uint32_t pad34;
    uint64_t unk38;
    uint32_t unk40;
    uint32_t unk44;
    uint8_t unk48;
    uint8_t pad49[7];

    __forceinline Collector(char* item, void** outPtr) : vtbl(vtbl_1418f6308), unk08(0), arr() {
        *outPtr = &this->arr;
        this->unk28 = 0;
        this->unk30 = 0xFFFFFFFF;
        this->unk38 = 0;
        this->unk40 = 0;
        this->unk48 = 0;
        int f = 0;
        if ((char)((MagicItem*)item)->formType == 0x1e) {
            f = 8;
        }
        this->unk44 = f | 5;
    }

    __forceinline ~Collector() {
        this->vtbl = vtbl_1418f6308;
    }
};

// retail packs this 4-byte (q44 at +0x44): natural alignment put it at +0x48 and shifted the fields after it
#pragma pack(push, 4)
struct OutStruct {
    uint8_t pad00[0x20];
    uint8_t b20;
    uint8_t pad21[3];
    uint32_t d24;
    uint8_t pad28[0x18];
    float f40;
    uint64_t q44;
    uint32_t d4c;
    uint32_t d50;
    uint8_t pad54[0x1c];
    uint32_t d70;
    uint8_t pad74[0xc];
    uint64_t q80;
    uint8_t pad88[8];
    __m128 x90;
    __m128i xa0;
    __m128i xb0;
    uint8_t bc0;
    uint8_t padc1[0xf];
};
#pragma pack(pop)
static_assert(sizeof(OutStruct) == 0xd0, "OutStruct layout");
static_assert(offsetof(OutStruct, q44) == 0x44, "OutStruct layout");
static_assert(offsetof(OutStruct, d70) == 0x70, "OutStruct layout");
static_assert(offsetof(OutStruct, x90) == 0x90, "OutStruct layout");

}
namespace {
struct Table;
struct Obj;
}
extern "C" bool MagicItem_HasEffect_514d0(void* self, unsigned int key);  // 1401514d0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" Table* ScriptEventSourceHolder_ctor(Table* self);  // 1401acfc0
extern "C" float MagicFormulas_CalcDualCastCost(char* a, float b);  // 1404221c0
extern "C" void BSTEventSource_Event_SendEvent_c2d10(void* src, void* evt);  // 1405c2d10
extern "C" char MagicUtilities_UsesResourceOnRelease(void* a1, int a2);  // 1405d5420
extern "C" void Actor_RemoveCastScroll(TESObjectREFR* self, long long a2, int a3);  // 1406d5950
extern "C" void** sub_1406d9270(char* a);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_EventSourceHolder();  // 14173f650
extern "C" char DAT_14219f250[];
extern "C" char DAT_1421a0068[];
extern "C" int DAT_1421a0590;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct EventData {
    char* p;
    int id;
    __forceinline EventData(char* ptr, int i) : p(ptr), id(i) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_id_ptr*)ptr)->unk28[0]);
        }
    }
    __forceinline ~EventData() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
struct MagicItem;
extern "C" uint32_t DAT_142076028[];
extern "C" float MagicFormulas_GetWortcraftEffectStrength(float a);  // 140421fb0
extern "C" bool ActiveEffectFactory_CheckCast(ActorMagicCaster* self, SpellItem* spell, Struct_1405c0150* obj, int* reason);  // 1405d0be0
extern "C" int MagicUtilities_GetAssociatedResourceReason(MagicItem* a1, int a2);  // 1405d5250
extern "C" bool Actor_IsInCastPowerList(Actor* self, void* key);  // 1406d5350
extern "C" float Actor_GetVoiceRecoveryTime(char* a);  // 1406d92b0
extern "C" void TaskQueueInterface_QueueAttachDetachCastingAudioVisuals(void* disp, Actor* obj, unsigned arg, unsigned char fa, unsigned char fb);  // 140669050
extern "C" char* DAT_14219e5c0;
extern "C" void* DAT_143242650;
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
extern "C" char DAT_1420b485c[];
extern "C" long long SourceActionMap_DoAction(Actor*, int);  // 1405c2bf0
namespace {
// Struct_1405c18f0_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c18f0_ret {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x80];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long light;           // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c18f0_ret) == 0x90, "Struct_1405c18f0_ret layout");
}
extern "C" int Actor_GetCurrentProcessType(Actor* self);  // 140675520
struct ShadowSceneNode;
extern "C" long long* TESObjectLIGH_GenDynamic(long long* self, long long* ref, long long* parentNode, unsigned char param_4, char param_5, char param_6);  // 140274390
extern "C" BSLight* ShadowSceneNode_GetQueuedLight(ShadowSceneNode* self, NiPointLight* key);  // 14150f7b0
extern "C" ShadowSceneNode* DAT_1420d68b0;

// sub_1405bf230  name: ActorMagicCaster::~ActorMagicCaster  // src: FO4_PDB (order: between 1405bf120 and 1405bf370; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 370, here 307)
void ActorMagicCaster::DeletingDtor_1405bf230(bool deleteThis /* src: GUESS (low) */) {
    SKD_FN(1405bf230);
    (*(void**)this) = ActorMagicCaster_vftable;
    *(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this) = ActorMagicCaster_vftable_SimpleAnimationGraphManagerHolder;
    this->__vftable_BSTEventSink_ = ActorMagicCaster_vftable_BSTEventSink;
    this->DetachCastingArt(true);
    Opaque_1405bf230_bufferData* bufferData = (Opaque_1405bf230_bufferData*)this->loadGameSubBuffer.buffer.buffer;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(bufferData, false);
    this->loadGameSubBuffer.buffer.buffer = nullptr;
    Actor* actorRef = this->actor;  // src: GUESS (medium)
    if (actorRef && actorRef == TESObjectREFR_pPlayerRefr)
        ActorMagicTargetList_RemoveHandle(g_ActorMagicCaster_data_2, this->castingSource);
    BSLight* lightRef = this->light;  // src: GUESS (medium)
    if (lightRef && _InterlockedExchangeAdd((volatile long*)lightRef + 2, -1) == 1)
        lightRef->DeleteThis();
    BGSArtObjectCloneTask* cloneTaskRef = this->cloneTask;  // src: GUESS (medium)
    if (cloneTaskRef && _InterlockedExchangeAdd((volatile long*)&cloneTaskRef->refCount, -1) == 1)
        ((void (*)(void*, int))(*(BGSArtObjectCloneTask_vtbl**)(cloneTaskRef))->__vecDelDtor)(cloneTaskRef, 1);
    BSFixedString_Release((BSStringPool__Entry*)&this->castingArtData.nodeName);
    BSAttachTechniques_AttachTechniqueInput_dtor((char*)&this->castingArtData);
    this->__vftable_BSTEventSink_ = BSTEventSink_BSAnimationGraphEvent_vftable;
    SimpleAnimationGraphManagerHolder_dtor_56240(&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
    this->MagicCaster::Destruct();
}

// sub_1405bf8d0  name: ActorMagicCaster::Update  // src: COMMONLIB (vtable slot 0x1d: virtual void Update(float a_delta))
// MagicCaster::Update (sub_1405bf8d0)
void ActorMagicCaster::Update(float delta /* src: GUESS (high) */) {
    SKD_FN(1405bf8d0);
    ActorMagicCaster_CheckAttachCastingArt(this, delta);
    MagicItem* spell = this->currentSpell;  // src: GUESS (high)
    if (!spell) {
        goto LABEL_49;
    }
    Actor* actor = this->actor;  // src: GUESS (high)
    if (!actor) {
        goto LABEL_49;
    }
    bool isPlayer = (actor == TESObjectREFR_pPlayerRefr);  // src: GUESS (medium)
    if (((unsigned int (*)(char*))(*(const MagicItem_vtbl**)(spell))->GetCastingType)((char*)spell) == 2 &&
        this->state == 6) {
        if (((unsigned int (*)(char*))(*(const MagicItem_vtbl**)(spell))->GetDelivery)((char*)spell) == 2) {
            if ((this->projectileTimer - delta) <= 0.0f && isPlayer) {
                g_pPlayer->ProcessVATSAttack(this, 0, 0, this->castingSource == 0);
            }
        } else {
            struct {
                uint64_t a;
                uint32_t b;
                float c;
                uint8_t d;
                uint8_t pad[7];
            } skillData;  // src: GUESS (medium)
            skillData.a = 0;
            skillData.b = 0xFFFFFFFF;
            skillData.c = 0.0f;
            skillData.d = 0;
            if (spell->GetSkillUsageData(&skillData) && !skillData.d) {
                float scaled = skillData.c * delta;  // src: GUESS (medium)
                skillData.c = scaled;
                Actor* skillOwner = this->actor;  // src: GUESS (medium)
                ((void (*)(void*, uint32_t, float, void*, int))(*(const Actor_vtbl**)(skillOwner))->UseSkill)(
                    skillOwner, skillData.b, scaled, 0, 0);
            }
        }
    }

    int avIndex = MagicUtilities_GetAssociatedResource(spell, this->castingSource);  // src: GUESS (medium)
    if (avIndex != -1 && (!isPlayer || !(unsigned char)GetGlobal_4a4d0()) && ((this->flags >> 1) & 1) == 0) {
        bool usesResourceWhileCasting = MagicUtilities_UsesResourceWhileCasting(spell, this->castingSource);  // src: GUESS (medium)
        float cost;  // src: GUESS (medium) // one variable for both ways into LABEL_20 (retail: xmm6)
        if (usesResourceWhileCasting && this->state == 6) {
            cost = this->GetCurrentSpellCost() * delta;
            char* actorAV = (char*)((Struct_1405bf8d0_actor*)this->actor)->casterActor;  // src: GUESS (medium)
            float avCurrent = ((ActorValueOwner*)actorAV)->GetActorValue(avIndex);  // src: GUESS (low)
            if (cost >= avCurrent) {
                cost = avCurrent;
            }
        LABEL_20:
            if (cost > 0.0f) {
                ActorValueOwner* actorAV2 = (ActorValueOwner*)((Struct_1405bf8d0_actor*)this->actor)->casterActor;  // src: GUESS (medium)
                float negated = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(cost), kMask_AllS_copy3));  // src: GUESS (medium)
                actorAV2->ModActorValue(2, avIndex, negated);
            }
        } else if (MagicUtilities_UsesResourceWhileCharging(spell, this->castingSource) && this->state == 2) {
            float spellCost = this->GetCurrentSpellCost();  // src: GUESS (medium)
            cost = spellCost * delta;
            if (!usesResourceWhileCasting) {
                cost = cost / spell->GetChargeTime();
            }
            float chargedCost = cost + this->costCharged;  // src: GUESS (medium)
            this->costCharged = chargedCost;
            if (!usesResourceWhileCasting && chargedCost > spellCost) {
                float overflow = chargedCost - spellCost;  // src: GUESS (medium)
                cost -= overflow;
                chargedCost -= overflow;
                this->costCharged = chargedCost;
            }
            char* actorAV = (char*)((Struct_1405bf8d0_actor*)this->actor)->casterActor;  // src: GUESS (medium)
            float currentAV = ((ActorValueOwner*)actorAV)->GetActorValue(avIndex);  // src: GUESS (low)
            if ((spellCost - this->costCharged) <= currentAV) {
                goto LABEL_20;
            }
            this->InterruptCast(false);
        }
    }

    if (isPlayer && g_ActorMagicCaster_LoadHandleList_BSTArrayBase != 0) {
        void* idPtr = &g_ActorMagicCaster_SetCurrentSpellImpl_data;  // src: GUESS (low)
        if ((*(int*)&g_ActorMagicCaster_data_2) >= 0) {
            idPtr = g_ActorMagicCaster_SetCurrentSpellImpl_data;
        }
        if (*(uint32_t*)idPtr == this->castingSource && (uint64_t)GetTickCount() >= g_dynamic_initializer_for_reticuleController_qword) {
            g_dynamic_initializer_for_reticuleController_qword = GetTickCount() + 0xc8;
            struct {
                uint64_t a;
                uint32_t b;
                uint32_t pad;
            } query;  // src: GUESS (low)
            query.a = 0;
            query.b = 0;

            OutStruct pickOut;  // src: GUESS (medium)
            pickOut.b20 = 0;
            pickOut.d24 = 0;
            pickOut.f40 = kFloat_1_copy10;
            pickOut.q44 = 0xFFFFFFFFFFFFFFFFULL;
            pickOut.d70 = 0;
            pickOut.d50 = 0xFFFFFFFF;
            pickOut.q80 = 0;
            pickOut.x90 = kVec4_Zero_copy2;
            pickOut.xa0 = _mm_setzero_si128();
            pickOut.xb0 = _mm_setzero_si128();
            pickOut.bc0 = 0;

            struct {
                uint8_t pad[0x10];
                void* ptr;
            } pickResult;  // src: GUESS (low)

            this->FindPickTarget((long long)(&query), &pickResult, &pickOut);

            Collector collector((char*)spell, &pickResult.ptr);  // src: GUESS (medium)
            spell->Traverse((MagicItemDataCollector*)&collector);

            unsigned char ok;  // src: GUESS (medium)
            if (pickOut.bc0 == 0 && pickOut.q80 != 0) {
                ok = 1;
                uint32_t idx = 0;  // src: GUESS (high)
                while (idx < collector.arr.size) {
                    ok = MagicCaster_TestProjectilePlacement(((void**)collector.arr.data)[idx], &pickOut);
                    ++idx;
                    if (!ok) {
                        break;
                    }
                }
            } else {
                ok = 0;
            }
            HUDMenu_UpdateCrosshairMagicTarget(ok);
        }
    }

LABEL_49:
    if (!this->castingArt) {
        struct {
            float f0;
            uint32_t pad;
            u64 q8;
            __m128i x10;
            u64 q20;
            uint32_t d28;
            uint16_t w2c;
            uint8_t b2e;
            uint8_t pad2f;
        } animMsg;  // src: GUESS (low)
        animMsg.f0 = delta;
        animMsg.q8 = 0;
        animMsg.x10 = _mm_setzero_si128();
        animMsg.q20 = 0;
        animMsg.d28 = 0x1000000;
        animMsg.w2c = 1;
        animMsg.b2e = 1;
        IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(&static_cast<SimpleAnimationGraphManagerHolder&>(*this), &animMsg);
    }
    this->MagicCaster::Update(delta);
}

// sub_1405bfdd0  name: ActorMagicCaster::SpellCast  // src: COMMONLIB (vtable slot 0x9: void SpellCast(bool a_doCast, std::uint32_t a_arg2, MagicItem* a_spell) override)
// sub_1405bfdd0: processes equipped item actions, perk modifications, and sends equip event
void ActorMagicCaster::SpellCast(bool abSuccess /* name src: FO4_PDB */, uint32_t auiTargetCount /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */) {
    SKD_FN(1405bfdd0);
    MagicItem* spellItem = apSpell;  // src: GUESS (medium)
    if (!this->actor)
        return;
    if (!abSuccess)
        return;
    if (!apSpell) {
        spellItem = this->currentSpell;
        if (!spellItem)
            return;
    }

    Opaque_1405bfdd0_extraPerkA* extraPerkA = nullptr;  // src: GUESS (low)
    Opaque_1405bfdd0_extraPerkB* extraPerkB = nullptr;  // src: GUESS (low)
    int spellType = spellItem->GetSpellType();  // src: GUESS (medium)
    int castType = spellType;  // src: GUESS (medium)
    MagicItem* perkA;  // src: GUESS (low)
    if ((unsigned int)(spellType - 2) <= 1) {
        perkA = spellItem;
        goto LABEL_10;
    }
    if (spellType == 0xB && this->actor->IsCurrentShout((SpellItem*)spellItem)) {
        Struct_1405bfdd0_perkTable* perkTable = (Struct_1405bfdd0_perkTable*)sub_1406d9270((char*)this->actor);  // src: GUESS (low)
        perkA = (MagicItem*)perkTable->perkA;
        extraPerkA = (Opaque_1405bfdd0_extraPerkA*)perkTable->extraPerkA;
        extraPerkB = (Opaque_1405bfdd0_extraPerkB*)perkTable->extraPerkB;
    LABEL_10:
        if (perkA)
            this->actor->AddCastPower(perkA);
        if (extraPerkA)
            this->actor->AddCastPower((MagicItem*)extraPerkA);
        if (extraPerkB)
            this->actor->AddCastPower((MagicItem*)extraPerkB);
    }

    if (!spellItem->IsFood() &&
        (castType != 6 || spellItem->GetDelivery() != 1 || auiTargetCount) &&
        MagicUtilities_UsesResourceOnRelease(spellItem, this->castingSource)) {
        float magnitude = spellItem->CalculateTotalGoldValue(this->actor);  // src: GUESS (medium)
        if (this->GetIsDualCasting()) {
            Actor* actorPtr = this->actor;  // src: GUESS (low)
            ActorValueOwner* actorStat = (ActorValueOwner*)(actorPtr ? (char*)&static_cast<ActorValueOwner&>(*actorPtr) : nullptr);  // src: GUESS (low)
            magnitude = MagicFormulas_CalcDualCastCost((char*)actorStat, magnitude);
        }
        int resourceId = MagicUtilities_GetAssociatedResource(spellItem, this->castingSource);  // src: GUESS (low)
        if (magnitude > 0.0f) {
            ActorValueOwner* target = (ActorValueOwner*)((Struct_1405bf8d0_actor*)this->actor)->casterActor;  // src: GUESS (low)
            target->ModActorValue(2, resourceId, -magnitude);
        }
    }

    int avKind = 0xB;  // src: GUESS (low)
    if (!MagicItem_HasEffect_514d0(spellItem, 0xB)) {
        avKind = -1;
        if (MagicItem_HasEffect_514d0(spellItem, 0x29))
            avKind = 0x29;
    }
    this->actor->DispelAlteredStates(avKind);

    if ((char*)this->actor == ((char*)TESObjectREFR_pPlayerRefr)) {
        Struct_1405bfdd0_effectData* effectData = (Struct_1405bfdd0_effectData*)spellItem->GetAVEffect();  // src: GUESS (low)
        if (effectData) {
            TESImageSpaceModifier* resource = (TESImageSpaceModifier*)effectData->resource;  // src: GUESS (low)
            if (resource)
                ImageSpaceModifierInstanceForm::TriggerIfNotActive(resource, kFloat_1_copy10, nullptr);
        }
    }

    if (spellType == 0xD)
        Actor_RemoveCastScroll(this->actor, (long long)spellItem, this->castingSource);

    unsigned int handleOut;  // src: GUESS (low)
    unsigned int* handle = this->actor->GetHandle(&handleOut);  // src: GUESS (low)
    RefGuard handleRef;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &handleRef.p);

    int spellFormId = spellItem->formID;  // src: GUESS (medium)
    if (BookMenu_InitBook_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
            crt_atexit(AtExit_EventSourceHolder);
            crt_Init_thread_footer(&BookMenu_InitBook_guard);
        }
    }

    {
        EventData ev(handleRef.p, spellFormId);
        BSTEventSource_Event_SendEvent_c2d10(g_ActorMagicCaster_SpellCast_data, &ev);
    }
}

// sub_1405c0150  name: ActorMagicCaster::CheckCast  // src: COMMONLIB (vtable slot 0xa: bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost) override)
// sub_1405c0150: MagicCaster::CheckCast
unsigned int ActorMagicCaster::CheckCast(MagicItem* spell /* src: GUESS (high) */, bool dualCast /* src: GUESS (high) */, float* effectStrength /* src: GUESS (high) */, int* reason /* src: GUESS (high) */, bool useBaseValueForCost /* src: GUESS (high) */) {
    SKD_FN(1405c0150);
    bool defaultResult = true;  // src: GUESS (medium)
    if (((this->flags >> 1) & 1) == 0) {
        bool blockedByMask = false;  // src: GUESS (medium)
        if (reason)
            *reason = 0;

        MagicItem* target = spell;  // src: GUESS (medium)
        if (!spell)
            target = this->currentSpell;
        if (!target)
            return (unsigned int)(bool)(false);

        bool isPlayerCast = ((void*)this->actor == TESObjectREFR_pPlayerRefr) && ((uint8_t)GetGlobal_4a4d0() != 0);  // src: GUESS (medium)
        bool playerCast = isPlayerCast;  // src: GUESS (medium)

        if (!spell) {
            dualCast = this->GetIsDualCasting();
        }

        float spellCost = 0.0f;  // src: GUESS (medium)
        int resourceIndex = MagicUtilities_GetAssociatedResource(target, this->castingSource);  // src: GUESS (medium)
        if (resourceIndex != -1) {
            spellCost = target->CalculateTotalGoldValue(this->actor);
            if (dualCast) {
                Actor* actorBase = this->actor;  // src: GUESS (medium)
                ActorValueOwner* actorAvOwner = (ActorValueOwner*)(actorBase ? (char*)&static_cast<ActorValueOwner&>(*actorBase) : nullptr);  // src: GUESS (medium)
                spellCost = MagicFormulas_CalcDualCastCost((char*)actorAvOwner, spellCost);
            }
        }

        bool costAffordable = true;  // src: GUESS (medium)
        bool magicTypeMismatch = false;  // src: GUESS (medium)

        if (!isPlayerCast) {
            float recoveryTime = fabsf(Actor_GetVoiceRecoveryTime((char*)this->actor));  // src: GUESS (medium)
            if (recoveryTime <= 0.0001f || (magicTypeMismatch = true, (uint32_t)target->GetSpellType() != 11)) {
                magicTypeMismatch = false;
            }

            int castType = this->state;  // src: GUESS (medium)
            if (castType >= 0) {
                bool resourceOk = false;  // src: GUESS (medium)
                if (castType <= 1) {
                    resourceOk = (resourceIndex != -1);
                    goto LABEL_29;
                }
                if (castType == 4) {
                    resourceOk = MagicUtilities_UsesResourceWhileCasting(target, this->castingSource);
                    goto LABEL_29;
                }
                if (castType == 5) {
                    resourceOk = MagicUtilities_UsesResourceOnRelease(target, this->castingSource) != 0;
                LABEL_29:
                    if (resourceOk && resourceIndex != -1 && spellCost != 0.0f) {
                        ActorValueOwner* actorAv = (ActorValueOwner*)((Struct_1405bf8d0_actor*)this->actor)->casterActor;  // src: GUESS (medium)
                        float resourceValue;  // src: GUESS (medium)
                        if (useBaseValueForCost)
                            resourceValue = ((float (*)(char*, int))(*(const ActorValueOwner_vtbl**)actorAv)->GetBaseActorValue)((char*)actorAv, resourceIndex);
                        else
                            resourceValue = ((float (*)(char*, int))(*(const ActorValueOwner_vtbl**)actorAv)->GetActorValue)((char*)actorAv, resourceIndex);

                        if (target->GetCastingType() == 2)
                            costAffordable = (resourceValue > 0.0f);
                        else
                            costAffordable = (resourceValue >= spellCost);
                    }
                }
            }
        }

        int targetType = target->GetSpellType();  // src: GUESS (medium)
        MagicItem* touchTarget = (MagicItem*)((targetType == 6) ? (char*)target : nullptr);  // src: GUESS (medium)
        bool touchOk = (!touchTarget || ((int (*)(char*))(*(const MagicItem_vtbl**)touchTarget)->GetCastingType)((char*)touchTarget) != 0);  // src: GUESS (medium)

        bool blockedLocal = false;  // src: GUESS (medium)
        bool loopFailed = false;  // src: GUESS (medium)
        bool blockedTouch = false;  // src: GUESS (medium)

        if (touchOk) {
            uint32_t index = 0;  // src: GUESS (medium)
            int reasonOut = 0;  // src: GUESS (medium)
            uint32_t nextIndex = 0;  // src: GUESS (medium)
            if (target->effects.size > 0) {
                while (!blockedByMask) {
                    Struct_1405c0150_effect* effect = (Struct_1405c0150_effect*)((char**)target->effects.data)[index];  // src: GUESS (medium)
                    if (!ActiveEffectFactory_CheckCast(this, (SpellItem*)target, (Struct_1405c0150*)effect, &reasonOut) ||
                        ((void*)this->actor == TESObjectREFR_pPlayerRefr && !g_pPlayer->CheckCast(target, (Actor*)effect, &reasonOut))) {
                        loopFailed = true;
                        if (!reason)
                            return (unsigned int)(bool)(false);
                        *reason = reasonOut;
                        break;
                    }
                    if (effect) {
                        uint8_t effectFlags = this->actor->WhoIsCasting();  // src: GUESS (medium)
                        Struct_1405c0150_effectBase* effectBase = effect->effectBase;  // src: GUESS (medium)
                        if (effectBase->unkDC == 0 && ((g_EffectSetting_InitItemImpl_data[6ULL * effectBase->archetype] >> 5) & 1) != 0) {
                            int bit = this->castingSource;
                            long mask = effectFlags;
                            _bittestandreset(&mask, bit);
                            blockedByMask = ((uint8_t)mask != 0);
                        }
                        blockedLocal = ((effectFlags & 4) != 0 && this->castingSource <= 1u);
                        blockedTouch = ((effectFlags & 3) != 0 && this->castingSource == 2u);
                    }
                    index = nextIndex + 1;
                    nextIndex = index;
                    if (index >= target->effects.size)
                        break;
                }
            }
        }

        if (reason) {
            if (magicTypeMismatch) {
                *reason = 8;
            } else if (!costAffordable) {
                *reason = MagicUtilities_GetAssociatedResourceReason(target, this->castingSource);
            } else if (blockedByMask) {
                *reason = 4;
            } else if (blockedLocal) {
                *reason = 6;
            } else if (blockedTouch) {
                *reason = 7;
            }
        }

        if (!loopFailed) {
            switch ((uint32_t)target->GetSpellType()) {
            case 0u:
                if (playerCast)
                    return (unsigned int)(bool)(true);
                if (!costAffordable)
                    return (unsigned int)(bool)(false);
                goto LABEL_103;
            case 2u:
                if (playerCast)
                    return (unsigned int)(bool)(true);
                if (Actor_IsInCastPowerList(this->actor, target)) {
                LABEL_81:
                    if (reason)
                        *reason = 2;
                    return (unsigned int)(bool)(false);
                } else {
                LABEL_86:
                    if (Actor_IsInCastPowerList(this->actor, target))
                        return (unsigned int)(bool)(false);
                LABEL_89:
                    if (costAffordable) {
                        if (!blockedByMask)
                            return (unsigned int)(bool)(true);
                    }
                    return (unsigned int)(bool)(false);
                }
            case 3u:
                if (!playerCast)
                    goto LABEL_86;
                return (unsigned int)(bool)(true);
            case 5u:
            case 12u:
                if (!playerCast)
                    goto LABEL_89;
                return (unsigned int)(bool)(true);
            case 6u:
            case 7u:
                return (unsigned int)(bool)(true);
            case 8u:
                if (target->IsFood()) {
                    defaultResult = true;
                    *effectStrength = 0.0f;
                    return (unsigned int)(bool)(defaultResult);
                } else {
                    ActorValueOwner* avOwner = (ActorValueOwner*)((Struct_1405bf8d0_actor*)this->actor)->casterActor;
                    float avVal = avOwner->GetActorValue(0x10);
                    if (effectStrength)
                        *effectStrength = MagicFormulas_GetWortcraftEffectStrength(avVal);
                    return (unsigned int)(bool)(true);
                }
            case 11u:
                if (!playerCast && (magicTypeMismatch || blockedByMask || blockedTouch))
                    return (unsigned int)(bool)(false);
                defaultResult = true;
                if ((int)this->state == 5 &&
                    this->actor->IsCurrentShout((SpellItem*)target) &&
                    Actor_IsInCastPowerList(this->actor, target)) {
                    goto LABEL_81;
                }
                return (unsigned int)(bool)(defaultResult);
            case 13u:
                if (playerCast)
                    return (unsigned int)(bool)(true);
            LABEL_103:
                if (blockedByMask || blockedLocal)
                    return (unsigned int)(bool)(false);
                return (unsigned int)(bool)(true);
            default:
                return (unsigned int)(bool)(defaultResult);
            }
        }
        return (unsigned int)(bool)(false);
    }
    return (unsigned int)(bool)(defaultResult);
}

// sub_1405c1060  name: ActorMagicCaster::SelectSpellImpl  // src: COMMONLIB (vtable slot 0x11: void SelectSpellImpl() override)
// sub_1405c1060: flag-gated dispatch on actor flags (0xcc) to TaskQueueInterface::PostRefEvent (sub_140669050)
long long ActorMagicCaster::SelectSpellImpl_1405c1060() {
    SKD_FN(1405c1060);
    // this->actor is kept as a raw char* because the code compares it against (*(char**)&DAT_1431df300) and offsets into it
    Actor* actor = this->actor;  // src: GUESS (medium)
    unsigned flagBits = actor->actorState2.weaponState & 0xe0;  // src: GUESS (medium)
    if (flagBits >= 0x60) {
        if (((char*)actor) != ((char*)TESObjectREFR_pPlayerRefr)) {
            TaskQueueInterface_QueueAttachDetachCastingAudioVisuals(TaskQueueInterface_pInstance, actor, this->castingSource, 1, 1);
            return 0;
        }
        if (((Struct_1405c1060_DAT_14219e5c0*)UI_pInstance)->numPausesGame == 0) {
            TaskQueueInterface_QueueAttachDetachCastingAudioVisuals(TaskQueueInterface_pInstance, actor, this->castingSource, 1, 1);
            return 0;
        }
    }
    return flagBits;
}

// sub_1405c0860  name: ActorMagicCaster::IsCastingShout  // src: GUESS (confidence: low) (checks actor via sub_1406d9250, then currentSpell's vtable GetSpellType equals 0xB)
// sub_1405c0860: returns true if this->+0xB8 passes sub_1406d9250 and this->+0x28 vcall[0x298] returns 0xB.
bool ActorMagicCaster::IsCastingShout() {
    SKD_FN(1405c0860);
    Actor* actor = this->actor;  // src: GUESS (high)
    if (actor) {
        if (Actor_GetCurrentVoiceState((char*)actor)) {
            MagicItem* spell = this->currentSpell;  // src: GUESS (high)
            if (spell) {
                if (((int (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell) == 0xB)
                    return true;
            }
        }
    }
    return false;
}

// sub_1405c1830  name: ActorMagicCaster::InterruptCastingAnimation  // src: FO4_PDB (order: between 1405c1800 and 1405c1880; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 70, here 70)
// sub_1405c1830: vcall slot 0x60 on self, then tail-call sub_1405c2bf0(result) unless type-table filter matches
long long ActorMagicCaster::InterruptCastingAnimation() {
    SKD_FN(1405c1830);
    // castingSource is read as a plain int at +0xF4; the header types it as a byte array
    s64 castingSourceType = *(int*)&this->castingSource;  // src: GUESS (medium) [retyped castingSourceType -> s64: GUESS (confidence: low), read off the code]
    // vtable slot 0x60 (index 12) returns the caster as an Actor
    Actor* castResult = this->GetCasterAsActor();  // src: GUESS (low)
    if ((unsigned)(castingSourceType - 3) > 1u && *(unsigned*)(g_ActorMagicCaster_data + castingSourceType * 16) != 0x174u)
        return SourceActionMap_DoAction(castResult, *(int*)(g_ActorMagicCaster_data + castingSourceType * 16));  // src: GUESS (low)
    return ((long long)castResult);  // src: GUESS (low)
}

// sub_1405c18f0  name: ActorMagicCaster::AttachLight  // src: FO4_PDB (ActorMagicCaster::AttachLight, Diaphora partial match (Local affinity, ratio 0.739), agrees with candidate rank 1)
long long ActorMagicCaster::AttachLight() {
    SKD_FN(1405c18f0);
    ActorMagicCaster* const caster = this;  // src: GUESS (high)
    long long ret;  // src: GUESS (medium)
    Actor* actorBytes = caster->GetCasterAsActor();  // src: GUESS (low)
    ret = Actor_GetCurrentProcessType(actorBytes);  // src: GUESS (low)
    if ((int)ret == 0) {
        long long slotIndex = (int)this->castingSource;  // src: GUESS (medium)
        ret = (long long)caster->GetCasterAsActor();
        MagicItem* slotEntry = (MagicItem*)*(long long*)((char*)ret + 8 * slotIndex + 0x1c8);  // src: GUESS (medium)
        unsigned long long effectData;  // src: GUESS (low)
        if (slotEntry) {
            ret = (long long)slotEntry->GetAVEffect();  // src: GUESS (low)
            effectData = ((Struct_1405c18f0_ret*)ret)->light;
        } else {
            effectData = 0;
        }
        if (effectData) {
            NiNode* magicNode = caster->GetMagicNode();  // src: GUESS (medium)
            Actor* casterActor = caster->GetCasterAsActor();  // src: GUESS (medium)
            NiPointLight* lightForm = (NiPointLight*)TESObjectLIGH_GenDynamic((long long*)effectData, (long long*)casterActor, (long long*)magicNode, 1, 1, 1);  // src: GUESS (medium)
            ret = (long long)ShadowSceneNode_GetQueuedLight(g_pMainShadowSceneNode, lightForm);  // src: GUESS (low)
            BSLight* currentLight = caster->light;  // src: GUESS (medium)
            if (((char*)currentLight) != (char*)ret) {
                if (ret)
                    _InterlockedIncrement((volatile long*)((Struct_1405c18f0_ret*)ret)->refCount);
                *(long long*)&caster->light = ret;
                if (currentLight) {
                    ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&currentLight->_refCount, -1);
                    if ((int)ret == 1)
                        return ((long long (*)(char*))(*(BSLight_vtbl**)(currentLight))->DeleteThis)((char*)currentLight);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1405c08b0  name: ActorMagicCaster::AttachCastingArt  // src: LE_MAP (?AttachCastingArt@ActorMagicCaster@@QAEXPAVBGSArtObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 3.5 above the next one)
// Sets field at +0xE0, sets bit 2 in flags at +0xF8, and calls sub_1405c0cd0 if bit 3 is clear.
void ActorMagicCaster::AttachCastingArt(BGSArtObject* val) {
    SKD_FN(1405c08b0);
    uint32_t flags = this->flags;
    if (!((uint8_t)(flags >> 3) & 1)) {
        this->castingArt = val;
        this->flags = flags | 4;
        this->AttachEnchantmentVisuals();
    }
}
