// BGSProcedureUseWeapon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseWeapon.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureUseWeapon.cpp.
#include "types/TESActorBase.h"
#include "types/IAITarget.h"
#include "types/BGSPackageDataRef.h"
#include "types/AutoRegisterCreator.h"
#include "types/BGSAIWorldLocation.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSProcedureTravelExecState.h"
#include "types/Struct_140491770.h"
#include "types/Struct_140491990.h"
#include "types/BGSProcedureUseWeapon.h"
#include "types/NiRefObject.h"
#include "types/TESBoundObject.h"
#include "types/TESQuest.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/Struct_1406de5c0.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
#include "types/Struct_1404740b0.h"
#include "types/Struct_140469c20.h"
#include "types/Struct_1404696e0.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/BGSActionData.h"
#include "types/BGSAttackData.h"
#include "types/InventoryEntryData.h"
#include <stdint.h>

namespace {
// Struct_140477f30_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140477f30_unk08 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_140491990_tbl_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140491990_tbl_el {
    unsigned char entry[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140491990_off: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140491990_off {
    unsigned char _pad_0[0x8];
    float weight;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140491990_actionInit_a: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140491990_actionInit_a {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28
    unsigned char unk30[0x8];           // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned int unk58;  // 58
};
static_assert(sizeof(Struct_140491990_actionInit_a) == 0x60, "Struct_140491990_actionInit_a layout");
}

namespace {
// Struct_140491990_paramBool_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140491990_paramBool_p {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_paramBool_p) == 0x9, "Struct_140491990_paramBool_p layout");
}

namespace {
// Struct_140491990_settingF_setting: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140491990_settingF_setting {
    unsigned char _pad_0[0x8];
    float floatSetting;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_settingF_setting) == 0xC, "Struct_140491990_settingF_setting layout");
}

namespace {
// Struct_140491990_unk00: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140491990_unk00 {
    unsigned char _pad_0[0x8];
    long long ownerQuest;                    // 08  src: GUESS (medium)
    long long packageData;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    float frameDelta;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_unk00) == 0x38, "Struct_140491990_unk00 layout");
}

namespace {
// Struct_140491990_it_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140491990_it_2 {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_it_2) == 0x18, "Struct_140491990_it_2 layout");
}

namespace {
// Struct_140491990_item_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140491990_item_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_item_2) == 0x10, "Struct_140491990_item_2 layout");
}

namespace {
// Struct_140491990_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140491990_v {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_v) == 0xC, "Struct_140491990_v layout");
}

namespace {
// Struct_140491990_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140491990_r {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_r) == 0x48, "Struct_140491990_r layout");
}

namespace {
// Struct_140491990_f: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140491990_f {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_f) == 0x1B, "Struct_140491990_f layout");
}

namespace {
// Struct_140491990_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140491990_mgr {
    unsigned char _pad_0[0x14C];
    unsigned int capacity;  // 14C  src: GUESS (medium)
    unsigned char _pad_150[0x18];
    char* entries;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_mgr) == 0x170, "Struct_140491990_mgr layout");
}

namespace {
// Struct_140491990_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140491990_it {
    unsigned char _pad_0[0x4];
    unsigned int refHandle;                 // 04  src: GUESS (medium)
    char* element;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_it) == 0x18, "Struct_140491990_it layout");
}

namespace {
// Struct_140491990_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140491990_w {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x182];
    unsigned char animationType;  // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_w) == 0x19E, "Struct_140491990_w layout");
}

namespace {
// Struct_140491990_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140491990_item {
    unsigned char _pad_0[0x1C];
    float attackChance;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int flags;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_item) == 0x2C, "Struct_140491990_item layout");
}

// Opaque_140491990_pk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491990_pk;

// Opaque_140491990_q14: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491990_q14;

// Opaque_140491990_q15: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491990_q15;

// Opaque_140491990_q16: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491990_q16;

// Opaque_140491990_q4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491990_q4;

// Opaque_140491990_q5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491990_q5;

// Opaque_140491990_q7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491990_q7;

// Opaque_140491990_q8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491990_q8;

// InventoryEntryData in sub_140491990: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140491990_q10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140491990_q10 {
    unsigned char _pad_0[0x10];
    float floatSetting;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140491990_q10) == 0x18, "Struct_140491990_q10 layout");
}

namespace {
// Struct_140491990_q11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140491990_q11 {
    unsigned char _pad_0[0x10];
    int burstLimit;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140491990_q11) == 0x18, "Struct_140491990_q11 layout");
}

namespace {
// Struct_140491990_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140491990_slot {
    void* attackData;                        // 00  src: GUESS (medium)
    float weight;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140491990_slot) == 0x10, "Struct_140491990_slot layout");
}
namespace {
// Struct_140491990_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140491990_list {
    unsigned char _pad_0[0x8];
    long refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    unsigned int capacity;                 // 1C  src: GUESS (medium)
    unsigned int freeCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x14];
    void* entries;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140491990_list) == 0x40, "Struct_140491990_list layout");
}
extern "C" char DAT_1420a0620[];
extern "C" char DAT_1420a0650[];
extern "C" char DAT_1420a06e0[];
extern "C" char DAT_1420a06c8[];
extern "C" float DAT_1420a0e80;
extern "C" float DAT_1420a8528;
extern "C" float DAT_1420a1858;
extern "C" void* DAT_1431a42f8;
extern "C" char* DAT_1431a5730;
extern "C" char DAT_1431ec978[];
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" void AIProcess_SetPickNewIdle(AIProcess* a, bool b);  // 1406f1280
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned int index, long long a3);  // 14045c380
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" unsigned* PackageTarget_GetTargReference(void* c, void* tmp);  // 1404a6610
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" long long TESObjectREFR_GetLinkedRef(long long a, long long b);  // 140302050
extern "C" char* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(char* a);  // 1404a5b40
extern "C" unsigned int PackageTarget_GetTargRefAlias(char* a);  // 1404a5b60
extern "C" int TESPackage_GetObjectTypeFromForm(long long* param_1);  // 14049e030
extern "C" void BGSProcedureTreeExecStateFactory_DestroySafe(void* p);  // 14045ab50
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(char* self, unsigned long long* keyPtr);  // 14045d070
extern "C" void BGSProcedureTravelExecState_Process(BGSProcedureTravelExecState* self, long long* arContext, unsigned char abRideHorse);  // 140488530
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" void AIProcess_SetScriptHeadtrackTarget(char* self, char* ref);  // 1406fe730
extern "C" void Actor_ClearLookAtTarget(Actor* self);  // 1406a6c90
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" void ActorEquipManager_EquipObject_dc310(void* self, Actor* actor, long long form, long long filterRef, unsigned param_5, long long handler, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* self, Actor* actor, long long item, long long list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
extern "C" void ActorEquipManager_EquipObject_dc220(void* a, Actor* b, long long* c, unsigned d, long long e);  // 1406dc220
extern "C" unsigned char Actor_HasObjects(Actor* self, void* a, unsigned b, unsigned c, unsigned d, void* e);  // 14068be80
extern "C" bool TESPackage_FormMatchesPackageObjectType(long long* param_1, int param_2);  // 14049dca0
extern "C" char* InventoryChanges_GetObjectbyPackObjType(void* a, unsigned b, void* c);  // 140234e50
extern "C" void** InventoryChanges_GetInventoryItem(long long self, TESBoundObject* form, unsigned int param_3);  // 14023cb30
extern "C" int PlayerCharacter_GetItemCount(void* a, void* b);  // 1402e8630
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void AIProcess_SetTorchEvalTimer(void* p, float f);  // 140725e40
extern "C" unsigned char ExtraDataList_GetCanNotWear(char* s);  // 1401647c0
extern "C" void AIProcess_SetMiddleHigh_DoNoDamage(char* a, unsigned char b);  // 140727d50
extern "C" void AIProcess_SetMiddleHigh_PreventCombat(char* a, unsigned char b);  // 140727d90
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" void AIProcess_SetHigh_DetectAlert(char* a, unsigned char b);  // 1406f22b0
extern "C" void AIProcess_SetHigh_FistsDrawn(char* a, unsigned char b);  // 1406f22d0
extern "C" void AIProcess_SetAttackSpeedMultiplier(AIProcess* a, int b);  // 140724430
extern "C" void* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void* ActionInput_ctor(void* self, int a2, Actor* refA, void* a4, void* refB);  // 1401f3a20
extern "C" void* BSFixedString_ctor_f3330(void* out);  // 1401f3330
extern "C" unsigned char TESActionData_Process(char* a);  // 14078db80
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
extern "C" bool ReturnFalse_9fa40(char* self, char flag);  // 14069fa40
extern "C" float CombatFormulas_CalcAttackActionPointsDrain(char* self, char* rec);  // 14041f760
extern "C" float CombatAIFormulas_CalcAttackChance(Actor* a1, char* a2, char* a3);  // 1408f2830
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* size, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
namespace {
struct Functor {
    void* vt;
    void* arr;
};

struct ScrapArr {  // rbp-0x58
    char* alloc;                        // +0x00
    char* data;                         // +0x08  elements {char* item; float weight; pad} (0x10)
    unsigned cap;                       // +0x10  (rbp-0x48)
    unsigned pad14;
    unsigned size;  // +0x18  (rbp-0x40)
    unsigned pad1c;
};

struct ParamCtx {
    char* actor;
    char* owner;
};  // rbp+0x60
struct SubProcCtx {  // rbp+0x30
    long long ctx;
    long long proc;
    unsigned short result;  // low byte tested at rbp+0x40
    unsigned char flag;
};

struct ActionData {  // TESActionData on the stack (0x60)
    char* vt;
    char body[0x58];
};

// NiPointer<TESObjectREFR> release: BSHandleRefObject at +0x20, count in the low 10 bits of +0x28
inline void releaseRefr(char* p) {
    char* rc = p + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)rc)->DeleteThis();
}

// plain intrusive release: count at +8, vfunc +8 deletes
inline void releaseRef(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

inline unsigned char paramBool(Struct_140491990_paramBool_p* p) {
    return (p->flags >> 1) & 1;
}

inline void actionInit(ActionData* ad, char* actor, void* action, char* target) {
    Struct_140491990_actionInit_a* a = (Struct_140491990_actionInit_a*)ad;
    ActionInput_ctor(ad, 2, (Actor*)actor, action, target);
    BSFixedString_ctor_f3330(a->unk28);
    BSFixedString_ctor_f3330(a->unk30);
    a->unk38 = 0;
    a->unk40 = 0;
    a->unk48 = 0;
    a->unk50 = 0;
    a->unk58 = 0;
    ad->vt = vtbl_1418058f8;
}

inline void actionDestroy(ActionData* ad) {
    char* a = (char*)ad;
    ad->vt = vtbl_1418058c0;
    BSFixedString_Release((char**)&((BGSActionData*)a)->targetAnimEvent.data);
    BSFixedString_Release((char**)&((BGSActionData*)a)->animEvent.data);
    ActionInput_dtor_f3900(ad);
}

inline float settingF(Struct_140491990_settingF_setting* setting) { return setting->floatSetting; }
}
// Opaque_1404918b0_creatorSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404918b0_creatorSlot;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void* ProcedureFactory_GetSingleton();  // 14045d250
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* mgr, void* key, void* creator);  // 14045c9f0
extern "C" void dtor_14178bb90();
extern "C" char DAT_1431eca00[];
extern "C" int DAT_1431eca10;
extern "C" void* DAT_1420b2218;
extern "C" char DAT_1418d2620[];
extern "C" unsigned DAT_14369a278;
namespace {
struct FS {
    void* p;
    ~FS() { ((void (*)(void* fs))BSFixedString_Release)(this); }
};
}
namespace {
// Struct_140493670_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140493670_state {
    unsigned char _pad_0[0x18];
    char* travelExecState;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140493670_state) == 0x20, "Struct_140493670_state layout");
}
// Opaque_140493670_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140493670_mgr;

// sub_140491990  name: BGSProcedureUseWeapon::ProcessHigh  // src: FO4_PDB (order: between 1404918b0 and 1404938d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 8533, here 7385)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140491990(self, ctx): the active-state body of the use-weapon package procedure.
//   ctx[0] -> { actor, package owner, package data (param tree), ..., float delta at +0x30 }, ctx[1] = procedure data:
//   +0x08 start condition, +0x10 fire condition, +0x18 running sub-procedure, +0x20 weapon form, +0x28 weapon kind,
//   +0x2c target handle, +0x30 state, +0x34/+0x36/+0x38 shot counters (shorts), +0x3c timer.
// Steps (retail offsets in the comments): fix up state 0x11/0x12 from the actor's attack state; resolve the weapon
// (param 1) and the target (param 2 iterator); run the "move to" sub-procedure when the start condition fails;
// look at / track the target; equip the weapon (and ammo for bows); count shots and pauses (params 4..0x10);
// check line of fire / fire condition / friendly actors in the cone; then attack: bow draw/release through
// TESActionData (default objects 0x31 / 0x33), or pick a weighted spell / shout from the actor's known list and
// start its action (0x31 or 0x46), else fall back to a plain attack state.
// The retail EH states (smart pointers, action data, scrap array) are written as explicit releases on the normal
// paths only.
void BGSProcedureUseWeapon::ProcessHigh(Struct_140491770* procedureContext /* src: GUESS (medium) */) {
    SKD_FN(140491990);
    BGSProcedureUseWeapon* self = this;
    Actor* actor = (Actor*)*(char**)procedureContext->params;
    AIProcess* proc = (AIProcess*)(*(char**)&actor->currentProcess);
    if (!proc)
        return;
    if (Actor_IsInSittingSleepingState(actor, 0)) {
        actor->InitiateGetUpPackage();
        return;
    }
    AIProcess_SetPickNewIdle(proc, false);

    long long pkgData = ((Struct_140491990_unk00*)procedureContext->params)->packageData;  // rbp-0x70
    Struct_140491990* data = (Struct_140491990*)procedureContext->execState;  // r12
    const float deg2rad = 0.017453292f;  // 0x1418121c8
    const float twoPi = 6.2831855f;  // 0x1417ed6a0
    const float pi = 3.1415927f;  // 0x141b5be64

    // ---- state fix-up (0xd7..0x15f)
    {
        unsigned flags = actor->actorState1.lifeState;
        unsigned st = flags >> 28;
        int ps = data->state;
        if (ps == 0x11) {
            if (((st - 2) & 0xfffffff5u) == 0 && st != 0xa) {
                data->state = 0x12;
                data->stateTimer = settingF((Struct_140491990_settingF_setting*)Setting_fAIUseWeaponAnimationTimeoutSeconds);
            } else if (st == 0 || 0.0f >= data->stateTimer) {
                data->state = 0xb;
                *(unsigned int*)&data->stateTimer = 0;
            }
        } else if (ps == 0x12) {
            bool advance;
            if (st <= 0xe && ((0x6028u >> st) & 1))
                advance = true;
            else
                advance = flags < 0x10000000u;
            if (advance) {
                ++data->unk36;
                data->state = 0xa;
                *(unsigned int*)&data->stateTimer = 0;
            } else if (0.0f >= data->stateTimer) {
                data->state = 0xb;
                *(unsigned int*)&data->stateTimer = 0;
            }
        }
    }

    // ---- start condition (0x164)
    {
        char* c = (char*)data->location;
        if (!c || !((BGSAIWorldLocation*)c)->IsValid()) {
            ((void (*)(char*, long long*))(*(BGSProcedureUseWeapon_vtbl**)self)->InitExecState)((char*)self, (long long*)procedureContext);
            c = (char*)data->location;
            if (!c || !((BGSAIWorldLocation*)c)->IsValid()) {
                BGSProcessContext_SetNodeFailed((char*)procedureContext);
                return;
            }
        }
    }

    // ---- resolve the weapon (0x1a6)
    if (data->wantedObject == nullptr && data->wantedObjectType == 0) {
        Opaque_140491990_pk* pk = (Opaque_140491990_pk*)((Struct_140477f30_unk08*)(BGSProcedureBase_ParameterArray_GetParam((char*)&self->parameters, 1, pkgData)))->unk10;
        TESBoundObject* found = 0;
        bool haveKind = false;
        unsigned kind = 0;
        switch (PackageTarget_GetTargType((char*)pk)) {
        case 0: {
            unsigned tmp;
            unsigned* hp = PackageTarget_GetTargReference(pk, &tmp);
            Struct_140491990_r* r = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, (char**)&r);
            if (r) {
                found = (TESBoundObject*)r->baseObject;
                releaseRefr((char*)r);
            }
            break;
        }
        case 6: {
            unsigned tmp;
            unsigned* hp = PackageTarget_GetTargReference(pk, &tmp);
            char* r = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &r);
            if (r) {
                void** e = (void**)proc->GetCurrentWeapon(0);
                if (e)
                    found = (TESBoundObject*)*e;
            }
            if (r)
                releaseRefr(r);
            break;
        }
        case 3: {
            Struct_140491990_r* r = (Struct_140491990_r*)TESObjectREFR_GetLinkedRef(*(long long*)procedureContext->params, 0);
            if (r)
                found = (TESBoundObject*)r->baseObject;
            break;
        }
        case 1: {
            char* f = PackageTarget_GetTargObject((char*)pk);
            if (f && ((TESForm*)f)->IsBoundObject())  // class: GUESS (confidence: medium) (read, not recorded)
                found = (TESBoundObject*)f;
            break;
        }
        case 2:
            data->wantedObject = 0;
            kind = PackageTarget_GetTargObjectType((char*)pk);
            haveKind = true;
            break;
        case 4: {
            TESQuest* owner = (TESQuest*)(((Struct_140491990_unk00*)procedureContext->params)->ownerQuest);
            if (owner) {
                unsigned tmp;
                unsigned key = PackageTarget_GetTargRefAlias((char*)pk);
                unsigned* hp = owner->GetAliasedRef(&tmp, key);
                Struct_140491990_r* r = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, (char**)&r);
                if (r) {
                    found = (TESBoundObject*)r->baseObject;
                    releaseRefr((char*)r);
                }
            }
            break;
        }
        default:
            break;
        }
        if (haveKind) {
            data->wantedObjectType = kind;
        } else if (found) {
            data->wantedObject = found;
            data->wantedObjectType = TESPackage_GetObjectTypeFromForm((long long*)found);
        }
        if (data->wantedObject == nullptr && data->wantedObjectType == 0) {
            BGSProcessContext_SetNodeFailed((char*)procedureContext);
            return;
        }
    }

    // everything below ends at END, which releases `target` (the smart pointer at rsp+0x78)
    TESObjectREFR* target = 0;
    TESObjectWEAP* weap;  // rbp-0x78
    InventoryChanges* inv;  // rbp-0x80
    char* equipped;  // rsi at 0x5fa
    int kind;
    unsigned char flag340;
    unsigned char hit;  // r13b at 0x10a6
    unsigned char keepFiring, p5, p7, crossfireCheck, p14, p15, p16;
    int burstLimit;
    char* params;
    short shots;
    char buf90[0x10];
    ActionData ad;

    // ---- resolve the target (0x3a3)
    BSPointerHandleManagerInterface_GetSmartPointer(&data->targetHandle, (char**)&target);
    if (!target) {
        ParamCtx pc;
        pc.actor = (char*)actor;
        pc.owner = (char*)((Struct_140491990_unk00*)procedureContext->params)->ownerQuest;
        char* p = BGSProcedureBase_ParameterArray_GetParam((char*)&self->parameters, 2, pkgData);
        char* it = p ? p - 8 : 0;
        unsigned tmp54;
        data->targetHandle =
            *((unsigned int* (*)(char*, unsigned int*, ParamCtx*))(*(const IAITarget_vtbl**)it)->GetObjectA)(it, &tmp54, &pc);  // class: GUESS (confidence: medium) (read, not recorded)
        BSPointerHandleManagerInterface_GetSmartPointer(&data->targetHandle, (char**)&target);
        while (!target) {
            if (!(bool)((IAITarget*)it)->GetHasFurtherTargets()) {  // class: GUESS (confidence: medium) (read, not recorded)
                BGSProcessContext_SetNodeFailed((char*)procedureContext);
                goto END;
            }
            ((IAITarget*)it)->GetCount();  // class: GUESS (confidence: medium) (read, not recorded)
            unsigned tmp58;
            data->targetHandle =
                *((unsigned int* (*)(char*, unsigned int*, ParamCtx*))(*(const IAITarget_vtbl**)it)->GetObjectA)(it, &tmp58, &pc);  // class: GUESS (confidence: medium) (read, not recorded)
            BSPointerHandleManagerInterface_GetSmartPointer(&data->targetHandle, (char**)&target);
        }
    }

    // ---- 0x472
    {
        unsigned h = data->targetHandle;
        proc->SetTarget(actor, &h);
    }
    {
        char* c = (char*)data->location;
        if (!((IAIWorldLocation*)c)->IsRefAt((void*)actor)) {  // class: GUESS (confidence: medium) (read, not recorded)
            BGSProcedureTravelExecState* sp = (BGSProcedureTravelExecState*)data->travelState;
            if (!sp) {
                BGSProcedureTreeExecStateFactory_DestroySafe(0);
                BGSProcedureTravelExecState* created = 0;
                AutoRegisterCreator* factory = (AutoRegisterCreator*)BSTScatterTable_Lookup_5d070((char*)BGSProcedureTreeExecStateFactory_QInstance(), (unsigned long long*)BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);
                if (factory)
                    created = (BGSProcedureTravelExecState*)((char* (*)(char*))(*(const AutoRegisterCreator_vtbl**)factory)->Create)((char*)factory);
                data->travelState = created;
                created->Init((BGSAIWorldLocationRefRadius*)data->location);
                sp = (BGSProcedureTravelExecState*)data->travelState;
            }
            bool running = false;
            if (sp) {
                SubProcCtx rec;
                rec.ctx = (long long)procedureContext->params;
                rec.proc = (long long)sp;
                rec.result = 0;
                rec.flag = 0;
                BGSProcedureTravelExecState_Process(sp, (long long*)&rec, 0);
                running = (unsigned char)rec.result != 0;
            }
            if (!running) {
                data->state = 1;
                *(unsigned int*)&data->stateTimer = 0;
                goto END;
            }
        }
    }

    // ---- look at the target (0x551)
    if (target && !actor->IsInActiveCombat()) {
        char* p = BGSProcedureBase_ParameterArray_GetParam((char*)&self->parameters, 0x11, ((Struct_140491990_unk00*)procedureContext->params)->packageData);
        unsigned char track = p ? paramBool((Struct_140491990_paramBool_p*)p) : 0;
        actor->SetLookAtTarget(&target->data.location.x, fCombatAngleTolerance * deg2rad, 1.0f, 1.0f);
        if (track)
            AIProcess_SetScriptHeadtrackTarget((char*)proc, (char*)target);
    } else {
        Actor_ClearLookAtTarget(actor);
        proc->ClearHeadtrackTarget(1);
    }

    inv = actor->MakeInventoryChanges();
    equipped = (char*)AIProcess_GetEquippedRightHand((char*)proc);
    weap = 0;
    {
        void** e = (void**)proc->GetCurrentWeapon(0);
        if (e) {
            Struct_140491990_f* f = (Struct_140491990_f*)*e;
            if (f) {
                if (f->formType == 0x29)
                    weap = (TESObjectWEAP*)f;
            }
        }
    }

    // ---- weapon kind dispatch (0x627; byte table 0x140493654)
    kind = data->wantedObjectType;
    flag340 = 1;
    if (kind == 0 || kind == 0x12) {
        flag340 = 0;
    } else if (kind == 0xb || kind == 0xc || kind == 0x13 || kind == 0x14) {
        if (!Actor_HasObjects(actor, data->wantedObject, kind, 1, 0, buf90)) {
            BGSProcessContext_SetNodeFailed((char*)procedureContext);
            data->state = 3;
            goto END;
        }
    } else {
        data->state = 2;
        goto END;
    }

    // ---- equip (0x65e)
    {
        char* form = (char*)data->wantedObject;
        if (form) {
            if (equipped != form) {
                ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, actor, (long long)form, 0, 1, 0, 1, 0, 1, 0);
                data->state = 4;
                goto END;
            }
        } else if (!TESPackage_FormMatchesPackageObjectType((long long*)equipped, kind)) {
            unsigned tmp28 = 0;
            TESBoundObject* f = (TESBoundObject*)InventoryChanges_GetObjectbyPackObjType(inv, kind, &tmp28);
            if (f) {
                ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, actor, (long long)f, 0, 1, 0, 1, 0, 1, 0);
                data->state = 4;
                goto END;
            }
        }
    }

    // ---- ammo / second hand (0x758)
    if (weap) {
        if ((((unsigned char)(weap->weaponData.animationType - 7)) & 0xfd) == 0 &&
            actor->GetCurrentAmmo() == nullptr) {
            InventoryEntryData* ammo = (InventoryEntryData*)actor->GetBestUsableAmmo(weap);
            if (ammo) {
                TESBoundObject* form = (TESBoundObject*)(ammo->object);
                Struct_1406de5c0* mgr = (Struct_1406de5c0*)ActorEquipManager_pInstance;
                int count = PlayerCharacter_GetItemCount(actor, form);
                ActorEquipManager_EquipObject_dc310(mgr, actor, (long long)form, 0, count, 0, 1, 0, 1, 0);
                InventoryEntryData_dtor(ammo);
                operator_delete_sized(ammo, 0x18);
            }
            if (actor->GetCurrentAmmo() == nullptr) {
                data->state = 0x10;
                goto END;
            }
        }
        unsigned char wt = weap->weaponData.animationType;
        if ((unsigned char)(wt - 5) <= 2 || wt == 9) {
            AIProcess_SetTorchEvalTimer(proc, fTorchEvaluationTimer);
            void** e = (void**)proc->GetEquippedSlotIfType0x1f(1);
            if (e) {
                if (!ExtraDataList_GetCanNotWear(*(char**)*(void**)&((InventoryEntryData*)e)->extraLists)) {
                    ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, actor, (long long)e[0], 0, 1, 0, 0, 0, 1, 0, 0);
                }
            }
        }
    }

    // ---- procedure parameters (0x8a7)
    params = (char*)&self->parameters;  // rbp-0x60
    {
        Opaque_140491990_q4* keepFiringParam = (Opaque_140491990_q4*)BGSProcedureBase_ParameterArray_GetParam(params, 4, pkgData);
        Opaque_140491990_q5* randomBurstParam = (Opaque_140491990_q5*)BGSProcedureBase_ParameterArray_GetParam(params, 5, pkgData);
        Opaque_140491990_q7* suppressDamageParam = (Opaque_140491990_q7*)BGSProcedureBase_ParameterArray_GetParam(params, 7, pkgData);
        Opaque_140491990_q8* crossfireParam = (Opaque_140491990_q8*)BGSProcedureBase_ParameterArray_GetParam(params, 8, pkgData);
        Struct_140491990_q11* burstLimitParam = (Struct_140491990_q11*)BGSProcedureBase_ParameterArray_GetParam(params, 0xb, pkgData);
        Opaque_140491990_q14* allowCombatParam = (Opaque_140491990_q14*)BGSProcedureBase_ParameterArray_GetParam(params, 0xe, pkgData);
        Opaque_140491990_q15* holdAttackParam = (Opaque_140491990_q15*)BGSProcedureBase_ParameterArray_GetParam(params, 0xf, pkgData);
        keepFiring = paramBool((Struct_140491990_paramBool_p*)keepFiringParam);
        p5 = paramBool((Struct_140491990_paramBool_p*)randomBurstParam);
        p7 = paramBool((Struct_140491990_paramBool_p*)suppressDamageParam);
        crossfireCheck = paramBool((Struct_140491990_paramBool_p*)crossfireParam);
        burstLimit = burstLimitParam->burstLimit;
        p14 = allowCombatParam ? paramBool((Struct_140491990_paramBool_p*)allowCombatParam) : 0;
        p15 = holdAttackParam ? paramBool((Struct_140491990_paramBool_p*)holdAttackParam) : 0;
        Opaque_140491990_q16* spellsOnlyParam = (Opaque_140491990_q16*)BGSProcedureBase_ParameterArray_GetParam(params, 0x10, ((Struct_140491990_unk00*)procedureContext->params)->packageData);
        p16 = spellsOnlyParam ? paramBool((Struct_140491990_paramBool_p*)spellsOnlyParam) : 0;
    }
    AIProcess_SetMiddleHigh_DoNoDamage((char*)proc, p7);
    AIProcess_SetMiddleHigh_PreventCombat((char*)proc, p14 ^ 1);

    // ---- shot counting (0xa11)
    shots = data->shotsPerBurst;
    {
        bool count;  // reach 0xab7
        if (shots > 0) {
            count = true;
        } else if (!weap && flag340) {
            count = false;  // 0xaae: shots <= 0
        } else {
            data->shotsPerBurst = 1;
            shots = 1;
            count = true;
            if (p5) {
                Struct_140491990_q11* burstRangeFirstParam = (Struct_140491990_q11*)BGSProcedureBase_ParameterArray_GetParam(params, 0xc, pkgData);
                Struct_140491990_q11* burstRangeSecondParam = (Struct_140491990_q11*)BGSProcedureBase_ParameterArray_GetParam(params, 0xd, pkgData);
                int b = burstRangeSecondParam->burstLimit;
                int hi = burstRangeFirstParam->burstLimit;
                int lo = b;
                if (hi <= b) {
                    lo = hi;
                    hi = b;
                }
                if (lo < 1)
                    lo = 1;
                if (hi < 1)
                    hi = 1;
                void* rng = GetSharedRandomGenerator();
                int n = BSRandom_UnsignedInt(rng, hi - lo) + (unsigned)lo;
                if (n > 0)
                    shots = n;
                else
                    shots = data->shotsPerBurst;
                data->shotsPerBurst = shots;
                count = shots > 0;
            }
        }
        if (count && !((short)data->unk36 < shots)) {
            short bursts = (unsigned short)data->burstCount + 1;
            data->burstCount = bursts;
            *(unsigned int*)&data->shotsPerBurst = 0xffff;
            unsigned char wt = weap ? weap->weaponData.animationType : 0;
            if (weap && (unsigned char)(wt - 7) <= 2 && (((unsigned char)(wt - 7)) & 0xfd) != 0 && !keepFiring &&
                (int)bursts >= burstLimit) {
                actor->DrawWeaponMagicHands(0);
                ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, actor, (long long)weap, 0, 1, 0, 1, 0, 1, 0, 0);
                *(unsigned int*)&data->stateTimer = 0;
            } else if (p5) {
                Struct_140491990_q10* pauseRangeFirstParam = (Struct_140491990_q10*)BGSProcedureBase_ParameterArray_GetParam(params, 9, pkgData);
                Struct_140491990_q10* pauseRangeSecondParam = (Struct_140491990_q10*)BGSProcedureBase_ParameterArray_GetParam(params, 0xa, pkgData);
                float a = pauseRangeFirstParam->floatSetting;
                float m = pauseRangeSecondParam->floatSetting;
                float hi = a > m ? a : m;  // maxss xmm1,[pauseRangeSecondParam+0x10]
                float lo = a < m ? a : m;  // minss xmm0,[pauseRangeSecondParam+0x10]
                data->stateTimer = BSRandom_Float(lo, hi);
            }
        }
    }

    // ---- 0xbb7: re-read the equipped weapon
    {
        void** e = (void**)proc->GetCurrentWeapon(0);
        if (e) {
            weap = 0;
            Struct_140491990_f* f = (Struct_140491990_f*)*e;
            if (f) {
                if (f->formType == 0x29)
                    weap = (TESObjectWEAP*)f;
            }
        }
    }

    {
        unsigned k = data->wantedObjectType;
        if (k == 0x12) {
            if (weap) {
                ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, actor, (long long)weap, 0, 1, 0, 1, 0, 1, 0, 0);
                data->state = 4;
                goto END;
            }
        } else if (!weap) {
            // 0xc50: nothing in hand, equip the wanted form / kind
            unsigned tmp24 = 0;
            void** entry = 0;
            char* form = 0;
            TESBoundObject* wanted = (TESBoundObject*)data->wantedObject;
            if (wanted) {
                entry = InventoryChanges_GetInventoryItem((long long)inv, wanted, 0);
                if (entry)
                    form = (char*)*entry;
            } else {
                form = InventoryChanges_GetObjectbyPackObjType(inv, k, &tmp24);
            }
            if (form)
                ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, actor, (long long)form, 0, 1, 0, 1, 0, 1, 0);
            else
                BGSProcessContext_SetNodeFailed((char*)procedureContext);
            if (entry) {
                ActorEquipManager_EquipObject_dc220(ActorEquipManager_pInstance, actor, (long long*)entry, 1, 0);
                InventoryEntryData_dtor(entry);
                operator_delete_sized(entry, 0x18);
            }
            data->state = 4;
            goto END;
        }
    }

    // ---- 0xd2d: ready to fire?
    flag340 = (0.0f >= data->stateTimer) ? 1 : 0;
    hit = flag340;
    if (flag340) {
        if (!keepFiring) {
            if ((int)(short)data->burstCount >= burstLimit) {
                BGSProcessContext_SetNodeSucceeded(procedureContext);
                goto END;
            }
        }
        if (target) {
            flag340 = proc->AimAtTarget(actor, target, 0, settingF((Struct_140491990_settingF_setting*)Setting_fAIUseWeaponToleranceDegrees) * deg2rad);
            if (!flag340) {
                data->state = 5;
                hit = 0;
                goto L10a6;
            }
        }
        {
            char* fc = (char*)data->unk10;
            if (fc && target) {
                flag340 = ((IAIWorldLocation*)fc)->IsRefAt((void*)target);  // class: GUESS (confidence: medium) (read, not recorded)
                if (!flag340) {
                    data->state = 6;
                    hit = 0;
                    goto L10a6;
                }
            }
        }
        hit = flag340;
        if (flag340 && crossfireCheck) {
            // 0xdfa: do not fire when another actor stands in the cone
            float maxDistSq = actor->GetDistanceSqFromReference(target, false, false);
            float nearSq = settingF((Struct_140491990_settingF_setting*)Setting_fAIAimBlockedHalfCircleRadius) * settingF((Struct_140491990_settingF_setting*)Setting_fAIAimBlockedHalfCircleRadius);
            char* mgr = pLoadedReferenceCollection;
            Struct_140491990_it* it = 0;
            char* itEnd = 0;
            char* end = 0;
            char* tbl = ((Struct_140491990_mgr*)mgr)->entries;
            if (tbl) {
                itEnd = (char*)&((Struct_140491990_tbl_el*)tbl)[(unsigned long long)((Struct_140491990_mgr*)mgr)->capacity];
                it = (Struct_140491990_it*)tbl;
                while ((char*)it < itEnd && it->element == 0)
                    it = (Struct_140491990_it*)((Struct_140491990_it_2*)it)->next;
                end = (char*)&((Struct_140491990_tbl_el*)tbl)[(unsigned long long)((Struct_140491990_mgr*)mgr)->capacity];
            }
            if ((char*)it != end) {
                for (;;) {
                    unsigned key = 0;
                    if (it)
                        key = it->refHandle;
                    do
                        it = (Struct_140491990_it*)((Struct_140491990_it_2*)it)->next;
                    while ((char*)it < itEnd && it->element == 0);
                    TESObjectREFR* ref = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(&key, (char**)&ref);
                    TESObjectREFR* cand = 0;
                    if (ref->formType == 0x3e)  // retail: no null check
                        cand = ref;
                    bool blocked = false;
                    if (cand && (char*)cand != ((char*)actor) && (char*)cand != (char*)target && ((cand->formFlags >> 11) & 1) == 0 &&
                        !cand->IsDead(0)) {
                        float d[3];
                        d[0] = cand->data.location.x - actor->data.location.x;
                        d[1] = cand->data.location.y - actor->data.location.y;
                        d[2] = cand->data.location.z - actor->data.location.z;
                        float distSq = d[1] * d[1] + d[0] * d[0];
                        distSq = distSq + d[2] * d[2];
                        if (!(distSq >= maxDistSq)) {
                            float ang = NiPoint3_GetZAngleFromVector(d);
                            ang = ang - actor->GetHeading(0);
                            if (ang < 0.0f || ang > 0.0f) {  // ucomiss: skipped when equal or unordered
                                if (ang >= 0.0f) {
                                    if (ang > pi)
                                        ang = twoPi - ang;
                                } else if (!(ang > -pi)) {
                                    ang = ang + twoPi;
                                }
                            }
                            *(unsigned*)&ang &= 0x7fffffffu;  // andps with 0x1417ed6c0
                            if (!(ang >= settingF((Struct_140491990_settingF_setting*)Setting_fAIAimBlockedToleranceDegrees) * deg2rad))
                                blocked = true;
                            else if (!(ang >= 1.5707964f) && !(distSq >= nearSq))
                                blocked = true;
                        }
                    }
                    if (blocked) {
                        hit = 0;
                        data->state = 7;
                        AIProcess_SetScriptHeadtrackTarget((char*)proc, (char*)cand);
                        releaseRefr((char*)ref);
                        goto L10a6;
                    }
                    releaseRefr((char*)ref);
                    if ((char*)it == end)
                        break;
                }
            }
        }
    }

L10a6:
    if ((unsigned char)(actor->actorState2.weaponState & 0xe0) != 0x60) {
        actor->DrawWeaponMagicHands(1);
        if (weap)
            AIProcess_SetHigh_DetectAlert((char*)proc, 1);
        else
            AIProcess_SetHigh_FistsDrawn((char*)proc, 1);
        data->state = 8;
        goto END;
    }

    if (!hit) {
        // 0x1baf: keep aiming, run the timer down
        AIProcess_SetAttackSpeedMultiplier(proc, 0);
        if (target)
            proc->AimAtTarget(actor, target, 0, settingF((Struct_140491990_settingF_setting*)Setting_fAIUseWeaponToleranceDegrees) * deg2rad);
        float t = data->stateTimer - ((Struct_140491990_unk00*)procedureContext->params)->frameDelta;
        data->stateTimer = t;
        if (!(t > 0.0f)) {
            BGSProcedureTreeExecStateFactory_DestroySafe(data->travelState);
            data->travelState = 0;
        }
        goto END;
    }

    // ---- 0x1102: attack
    {
        Struct_140491990_w* w = (Struct_140491990_w*)weap;
        bool bow = false;
        void** e = (void**)proc->GetCurrentWeapon(0);
        if (e) {
            w = (Struct_140491990_w*)*e;
            if (w && w->formType == 0x29 &&
                (((unsigned char)(w->animationType - 7)) & 0xfd) == 0)
                bow = true;
        } else if (w && (((unsigned char)(w->animationType - 7)) & 0xfd) == 0) {
            bow = true;
        }
        if (bow) {
            unsigned st = actor->actorState1.lifeState >> 28;
            if ((st & 0xfffffffbu) == 0) {
                // 0x1248: draw
                void* action = BGSDefaultObjectManager_GetDefaultObject(0x31);
                actionInit(&ad, (char*)actor, action, 0);
                if (TESActionData_Process((char*)&ad)) {
                    data->stateTimer = 2.0f;
                    data->state = 9;
                } else {
                    data->state = 0xb;
                }
                actionDestroy(&ad);
            } else if (st == 0xa && !p15) {
                // 0x1167: release
                void* action = BGSDefaultObjectManager_GetDefaultObject((int)st + 0x29);
                actionInit(&ad, (char*)actor, action, 0);
                if (TESActionData_Process((char*)&ad)) {
                    data->stateTimer = settingF((Struct_140491990_settingF_setting*)Setting_fAIUseWeaponAnimationTimeoutSeconds);
                    data->state = 0x11;
                } else {
                    data->state = 0xb;
                }
                actionDestroy(&ad);
            }
            goto END;
        }
    }

    // ---- 0x1325: melee / spell / shout
    if (actor->IsPathing())
        goto END;
    if (p15)
        goto END;
    flag340 = 0;
    {
        Actor* targetActor = 0;  // r13
        if (target) {
            if (target->formType == 0x3e)
                targetActor = (Actor*)target;
            if (targetActor) {
                unsigned tst = targetActor->actorState1.lifeState >> 28;
                Struct_140491990_q10* chanceParam = (Struct_140491990_q10*)BGSProcedureBase_ParameterArray_GetParam(params, 0x12, ((Struct_140491990_unk00*)procedureContext->params)->packageData);
                float chance = chanceParam ? chanceParam->floatSetting : 0.0f;
                if (chance > 0.0f && (tst == 3 || tst == 5)) {
                    void* rng = GetSharedRandomGenerator();
                    unsigned r = BSRandom_UnsignedInt(rng, 0xffffffffu);
                    float roll = (float)(long long)(unsigned long long)r * (100.0f / 4294967296.0f);  // 0x1418d2638
                    if (!(roll > chance)) {
                        ReturnFalse_9fa40((char*)actor, 1);
                        data->stateTimer = 1.2f;
                        data->state = 0xc;
                        goto END;
                    }
                }
            }
        }

        // 0x13f4: weighted list of usable spells / shouts
        Struct_140491990_list* list = (Struct_140491990_list*)((TESActorBase*)actor->data.objectReference)->attackDataMap;  // rbp-0x80, kept referenced
        if (list)
            _InterlockedIncrement(&list->refCount);
        float total = 0.0f;  // xmm9
        char* avOwner = (char*)&static_cast<ActorValueOwner&>(*actor);
        unsigned char silenced =
            ((ActorValueOwner*)avOwner)->GetActorValue(0x1a) > 0.0f ? 1 : 0;  // rbp+0x338
        unsigned want = list->capacity - list->freeCount;
        ScrapArr arr;
        arr.alloc = 0;
        arr.data = 0;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        {
            Functor f;
            f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            f.arr = &arr;
            BSTArrayBase_InitialReserve(&arr.size, &f, want, 0x10);
            f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        }
        {
            Struct_140491990_it* it = 0;
            char* itEnd = 0;
            char* tbl = (char*)list->entries;
            if (tbl) {
                itEnd = (char*)&((unsigned long long(*)[3])tbl)[(unsigned long long)list->capacity];
                it = (Struct_140491990_it*)tbl;
                while ((char*)it < itEnd && it->next == 0)
                    ++it;
            }
            for (;;) {
                char* attackTable = (char*)list->entries;
                char* end = attackTable ? (char*)&((unsigned long long(*)[3])attackTable)[(unsigned long long)list->capacity] : 0;
                if ((char*)it == end)
                    break;
                Struct_140491990_item* item = 0;  // rbx / rsp+0x68
                if (it) {
                    Struct_140491990_v* v = (Struct_140491990_v*)it->element;
                    if (v) {
                        item = (Struct_140491990_item*)v;
                        _InterlockedIncrement((volatile long*)&v->refCount);
                    }
                }
                do
                    ++it;
                while ((char*)it < itEnd && it->next == 0);

                unsigned fl = item->flags;  // retail: no null check
                bool use = true;
                if (fl & 0xa)
                    use = false;
                else if (p16 && ((fl >> 2) & 1) == 0)
                    use = false;
                else if (!(item->attackChance > 0.0f))
                    use = false;
                else if (!silenced && CombatFormulas_CalcAttackActionPointsDrain(avOwner, (char*)item) > 0.0f)
                    use = false;
                if (use) {
                    float weight;
                    if (targetActor) {
                        weight = CombatAIFormulas_CalcAttackChance(actor, (char*)targetActor, (char*)item);
                        if (!(weight > 0.0f))
                            use = false;
                    } else {
                        weight = 10.0f;  // 0x141b5be80
                    }
                    if (use) {
                        char* tmp = (char*)item;  // rbp-0x30
                        _InterlockedIncrement((volatile long*)((Struct_140491990_item_2*)item)->refCount);
                        Functor f;
                        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                        f.arr = &arr;
                        unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &f, arr.cap, 0x10);
                        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (idx != 0xffffffffu) {
                            char* c = tmp;
                            if (c)
                                _InterlockedIncrement((volatile long*)&((NiRefObject*)c)->_refCount);
                            Struct_140491990_slot* slot = (Struct_140491990_slot*)(arr.data + ((unsigned long long)idx << 4));
                            slot->attackData = c;
                            if (c)
                                _InterlockedIncrement((volatile long*)&((NiRefObject*)c)->_refCount);
                            slot->attackData = c;
                            slot->weight = weight;
                            if (c)
                                releaseRef(c);
                        }
                        if (tmp)
                            releaseRef(tmp);
                        total = total + weight;
                    }
                }
                releaseRef((char*)item);
            }
        }

        // 0x16f7
        unsigned char keepTrying = 1;  // rbp+0x338
        bool pick = true;
        if (p16 && arr.size == 0) {
            void* action = BGSDefaultObjectManager_GetDefaultObject(0x46);
            char* tref = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&data->targetHandle, &tref);
            actionInit(&ad, (char*)actor, action, tref);
            unsigned char failed;
            if (TESActionData_Process((char*)&ad)) {
                failed = 0;
                keepTrying = 0;
                flag340 = 1;
                data->stateTimer = settingF((Struct_140491990_settingF_setting*)Setting_fAIUseWeaponAnimationTimeoutSeconds);
                data->state = 0x11;
            } else {
                failed = 1;
            }
            actionDestroy(&ad);
            if (tref)
                releaseRefr(tref);
            if (!failed)
                pick = false;
        }
        if (pick) {
            for (;;) {
                if (arr.size == 0)
                    break;
                float r = BSRandom_Float(0.0f, total);
                unsigned sel = 0;
                {
                    unsigned n = arr.size;
                    for (unsigned c = 0; c < n; ++c) {
                        r = r - ((float(*)[4])arr.data)[c][2];
                        if (!(r >= 0.0f)) {
                            sel = c;
                            break;
                        }
                    }
                }
                unsigned long long off = (unsigned long long)sel << 4;
                float w = ((Struct_140491990_off*)((char*)(arr.data) + off))->weight;
                void* rng = GetSharedRandomGenerator();
                unsigned rr = BSRandom_UnsignedInt(rng, 0xffffffffu);
                float roll = (float)(long long)(unsigned long long)rr * (1.0f / 4294967296.0f);  // 0x1417f7cf0
                if (!(roll > w)) {
                    char* item = *(char**)(arr.data + off);
                    if (item)
                        _InterlockedIncrement((volatile long*)&((BGSAttackData*)item)->_refCount);
                    if (CombatUtilities::IsTargetWithinStrikeAngle(actor, target, (float*)&actor->data.location, &target->data.location.x, item, fCombatAttackStrikeAngleMult, 0, 0)) {
                        int id = ((((Struct_140491990_item*)item)->flags >> 2) & 1) ? 0x46 : 0x31;
                        void* action = BGSDefaultObjectManager_GetDefaultObject(id);
                        char* tref = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer(&data->targetHandle, &tref);
                        actionInit(&ad, (char*)actor, action, tref);
                        BSFixedString_assign_b11e0((char**)((char*)&ad + 0x28), (char**)&((BGSAttackData*)item)->event.data);
                        if (TESActionData_Process((char*)&ad)) {
                            keepTrying = 0;
                            flag340 = 1;
                            data->stateTimer = settingF((Struct_140491990_settingF_setting*)Setting_fAIUseWeaponAnimationTimeoutSeconds);
                            data->state = 0x11;
                        }
                        actionDestroy(&ad);
                        if (tref)
                            releaseRefr(tref);
                    }
                    if (item)
                        releaseRef(item);
                }
                // 0x1a8f: drop the entry
                total = total - ((Struct_140491990_off*)((char*)(arr.data) + off))->weight;
                unsigned rest = arr.size - sel - 1;
                unsigned cnt = 1;
                if (rest < cnt)
                    cnt = rest;
                {
                    char* c = *(char**)(arr.data + off);
                    if (c)
                        releaseRef(c);
                }
                BSTArrayBase_MoveItems(&arr.size, arr.data, sel, arr.size - cnt, cnt, 0x10);
                arr.size = arr.size - 1;
                if (!keepTrying)
                    break;
            }
        }

        // 0x1b0c
        if (!flag340) {
            if (actor->IsBlocking()) {
                data->state = 0xe;
                actor->actorState2.weaponState &= 0xfffffeffu;
            } else {
                data->state = 0xf;
            }
        }
        {
            char* p = arr.data;
            if (p) {
                for (unsigned long long n = arr.size; n != 0; --n) {
                    char* c = *(char**)p;
                    if (c)
                        releaseRef(c);
                    p += 0x10;
                }
                BSScrapArrayAllocator_Deallocate(&arr);
                arr.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&arr.size);
        }
        releaseRef((char*)list);  // retail: no null check
    }

END:
    if (target)
        releaseRefr((char*)target);
}

// sub_1404918b0  name: BGSProcedureUseWeapon::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureUseWeapon@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
void BGSProcedureUseWeapon::InitSDM() {
    SKD_FN(1404918b0);
    {
        FS keyName;  // src: GUESS (medium) (temporary BSFixedString holding the key)
        void* keyStr = BSFixedString_ctor_b0f90(&keyName, "UseWeapon");  // src: GUESS (medium) (ctor result used as key)
        BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureUseWeaponParamTypes_ProcedureTypeName, keyStr);
    }
    // per-thread TLS block; the offset 0x2a08 holds the init-guard generation
    ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (TLS block pointer)
    if (BGSProcedureUseWeapon_InitSDM_guard > threadLocal->initThreadEpoch) {
        crt_Init_thread_header(&BGSProcedureUseWeapon_InitSDM_guard);
        if (BGSProcedureUseWeapon_InitSDM_guard == -1) {
            Opaque_1404918b0_creatorSlot* creatorSlot = (Opaque_1404918b0_creatorSlot*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_31;  // src: GUESS (medium) (address of creator slot passed to registration)
            BSTScatterTable_InsertOrAssign_5c9f0((char*)ProcedureFactory_GetSingleton() + 8, BGSProcedureTyped_kProcedureUseWeaponParamTypes_ProcedureTypeName, &creatorSlot);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_31 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_30;
            crt_atexit(dtor_14178bb90);  // register atexit cleanup
            crt_Init_thread_footer(&BGSProcedureUseWeapon_InitSDM_guard);
        }
    }
}

// sub_140493670  name: BGSProcedureUseWeapon::ProcessLow  // src: LE_MAP (?ProcessLow@BGSProcedureUseWeapon@@IBEXAAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lazy-cached dispatch on *a2 object: vtable calls on a1 and a2[1], with fallbacks to sub_140496600 / sub_140488530.
void* BGSProcedureUseWeapon::ProcessLow(Struct_1404696e0* ctx /* src: GUESS (low) */) {
    SKD_FN(140493670);
    char* self /* src: GUESS (medium) */ = (char*)this;
    uint64_t result = (uint64_t)ctx->params;
    Struct_1404740b0* form = (Struct_1404740b0*)*(char**)ctx->params;  // src: GUESS (medium) object pointed to by *ctx
    if (form->unkF8) {
        Struct_140469c20* state = ctx->execState;  // src: GUESS (medium) second slot of ctx
        char* childA = (char*)state->location;  // src: GUESS (medium)
        // Child not ready: let the owner (vtbl+0x48) handle this context first.
        if (!childA || !(*(unsigned char (**)(void*))(*(char**)childA + 0x90))(childA))
            (*(void (**)(void*, void*))(*(char**)self + 0x48))(self, ctx);
        char* childB = (char*)state->location;  // src: GUESS (medium)
        if (childB && (*(unsigned char (**)(void*))(*(char**)childB + 0x90))(childB)) {
            result = (uint64_t)(*(void* (**)(void*, void*))(*(char**)state->location + 0x18))(state->location, form);
            if (!(unsigned char)result) {
                // Reuse the cached helper if one exists; otherwise build and cache it.
                BGSProcedureTravelExecState* cached = (BGSProcedureTravelExecState*)((Struct_140493670_state*)state)->travelExecState;  // src: GUESS (medium) cached slot
                if (cached)
                    return ((void* (*)(void* obj, void* a2, int zero))BGSProcedureTravelExecState_Process)(cached, ctx, 0);
                BGSProcedureTravelExecState* newCache = 0;  // src: GUESS (low) freshly created cache object [retyped newCache -> BGSProcedureTravelExecState: GUESS (confidence: medium), read off the code]
                Opaque_140493670_mgr* mgr = (Opaque_140493670_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low) manager singleton
                uint64_t found = ((unsigned long long (*)(void* self, void* keyPtr))BSTScatterTable_Lookup_5d070)(mgr, BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low) lookup result
                if (found)
                    newCache = (BGSProcedureTravelExecState*)(*(void* (**)(void*))(*(char**)found + 8))((void*)found);
                BGSAIWorldLocationRefRadius* inner = (BGSAIWorldLocationRefRadius*)state->location;  // src: GUESS (medium)
                ((Struct_140493670_state*)state)->travelExecState = (char*)newCache;
                result = newCache->Init(inner);
                cached = (BGSProcedureTravelExecState*)((Struct_140493670_state*)state)->travelExecState;
                if (cached)
                    return ((void* (*)(void* obj, void* a2, int zero))BGSProcedureTravelExecState_Process)(cached, ctx, 0);
            }
        } else {
            ((void (*)(void* a))BGSProcessContext_SetNodeFailed)(ctx);
        }
    }
    return (void*)result;
}
