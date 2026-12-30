// CombatAnimation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAnimation.h
#include "types/BGSActionData.h"
#include <stddef.h>
#include "types/CombatAnimation.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <new>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408b9880_ctxSlot: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408b9880_ctxSlot {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
}

namespace {
// Struct_1408b9880_x158: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408b9880_x158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
struct Actor;

namespace {
// Struct_14080e4c0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080e4c0_vt {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14080e4c0_vt) == 0x30, "Struct_14080e4c0_vt layout");
}
struct BSStringPool__Entry;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void* BSFixedString_ctor_f3330(void* out);  // 1401f3330
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
extern "C" char* BSTArrayBase_ctor(void* self);  // 140ce0970
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void ActionInput_ctor(void* self, int idx, char* refA, int z0, void* z1);  // 1401f3a20
extern "C" void sub_1403ba7f0(void* arr);
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
extern "C" int DAT_1420b96b8[];
namespace {
struct Obj {
    void* vt;  // +0x00
    char p08[0x10];
    TESForm* f18;  // +0x18
    char p20[8];
    char v5[8];                         // +0x28 member (own guard)
    char v6[8];                         // +0x30
    int i38;
    __m128i m40;
    int i50;
    int pad54;
    int i58;  // +0x58 flags of the action (ActorMediator::DoAction tests bits 0 and 1)
    int pad5C;
    __m128i m60;
    int i70;
    int i74;
    char o78[8];
    int i80;
};
struct BaseGuard {
    Obj* o;
    ~BaseGuard() { ActionInput_dtor_f3900(o); }
};
struct MemberGuard {
    void* p;
    ~MemberGuard() { BSFixedString_Release(p); }
};
}
namespace {
struct ActionInput {};
struct ScrapArray {};
}
extern "C" void TESActionData_Process(char* a);  // 14078db80
extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr() { BSFixedString_ctor_f3330(this); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct ScrapAlloc {
    void* p;
    __forceinline ScrapAlloc() { BSTArrayBase_ctor(this); }
};

struct ActionInputBase : ActionInput {
    void* vftable;
    void* unk08;
    void* unk10;
    void* action;
    uint32_t unk20;
    uint32_t pad24;

    __forceinline ActionInputBase(void* a1, void* a2) {
        ((void (*)(void* self, unsigned int a2, void* a3, void* a4, void* a5))ActionInput_ctor)(this, 2, a1, nullptr, a2);
    }
    __forceinline ~ActionInputBase() {
        ActionInput_dtor_f3900(this);
    }
};

struct BGSActionData : ActionInputBase {
    FixedStr str28;
    FixedStr str30;
    uint32_t unk38;
    uint32_t pad3C;
    uint64_t unk40;
    uint64_t unk48;
    uint32_t unk50;
    uint32_t pad54;
    uint32_t unk58;
    uint32_t pad5C;

    __forceinline BGSActionData(void* a1, void* a2)
        : ActionInputBase(a1, a2),
          str28(),
          str30(),
          unk38(0),
          unk40(0),
          unk48(0),
          unk50(0),
          unk58(0) {}

    __forceinline ~BGSActionData() {
        vftable = vtbl_1418058c0;
    }
};

struct ScrapArr : ScrapArray {
    uint64_t unk00;
    uint64_t unk08;
    uint32_t unk10;
    uint32_t pad14;
    ScrapAlloc alloc;
    uint32_t size;
    uint32_t pad24;

    __forceinline ScrapArr() : unk00(0), unk08(0), unk10(0), alloc(), size(0) {}
    __forceinline ~ScrapArr() { sub_1403ba7f0(this); }
};

struct TESActionData : BGSActionData {
    ScrapArr arr;

    __forceinline TESActionData(void* a1, void* a2) : BGSActionData(a1, a2), arr() {
        vftable = vtbl_1418058f8;
    }
};

}
extern "C" unsigned char AnimationSystemUtils_GetClipInfoFromEvent_477a0(Actor* param_1, void* param_2, void* param_3);  // 1405477a0
// sub_14080e450: lazily caches a state flag at +0x80; returns 0.0 if 2, else tail-calls sub_140548290(this+0x60).
namespace {
// Struct_14080e450_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatAnimation by the code it comes from or goes to, field names from there)
struct Struct_14080e450_self {
    unsigned char _pad_0[0x8];
    long long actor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char clipEvent[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char clipData[0x20];       // 60  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatAnimation::ClipData)
    int state;                          // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14080e450_self) == 0x88, "Struct_14080e450_self layout");
}
extern "C" double AnimationSystemUtils_GetAnimationEndTime(void* p);  // 140548290
namespace {
// Struct_1408b9880_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b9880_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b9880_unk158) == 0x28, "Struct_1408b9880_unk158 layout");
}
namespace {
// Struct_1408b9880_scriptCtx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b9880_scriptCtx_2 {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* behaviorController;                       // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b9880_scriptCtx_2) == 0x160, "Struct_1408b9880_scriptCtx_2 layout");
}
namespace {
// Struct_1408b9880_argPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b9880_argPtr {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1408b9880_argPtr) == 0x8, "Struct_1408b9880_argPtr layout");
}
namespace {
// Struct_1408b9880_refData2_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408b9880_refData2::unk08; class not known)
struct Struct_1408b9880_refData2_unk08 {
    unsigned char _pad_0[0x7];
    char unk07;  // 07
};
static_assert(sizeof(Struct_1408b9880_refData2_unk08) == 0x8, "Struct_1408b9880_refData2_unk08 layout");
}
namespace {
// Struct_1408b9880_refData2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b9880_refData2 {
    unsigned char _pad_0[0x8];
    Struct_1408b9880_refData2_unk08* unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned int targetHandle;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                        // D0  src: GUESS (medium)
    void* cachedTarget;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b9880_refData2) == 0xE0, "Struct_1408b9880_refData2 layout");
}
namespace {
// Struct_1408b9880_scriptCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b9880_scriptCtx {
    unsigned char _pad_0[0x158];
    void* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b9880_scriptCtx) == 0x160, "Struct_1408b9880_scriptCtx layout");
}
extern "C" unsigned int _tls_index;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 1402676c0
extern "C" bool Actor_IsAttackReady(Actor* self);  // 1406cbab0
extern "C" bool CombatAnimation_ConstructAndExecute_0e5d0(void* attacker /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (low) */);  // 14080e5d0
extern "C" void CombatBehaviorThread_Ascend(char* thread /* src: GUESS (low) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* ctx /* src: GUESS (low) */, char* value /* src: GUESS (low) */);  // 1408732d0
extern "C" bool CombatBehaviorContextMelee_CheckAttackRange(void* param /* src: GUESS (low) */);  // 1408b89a0
// 1408b89a0
namespace {
struct HandleOrPtr {
    unsigned int handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    __forceinline RefGuard() : ref(nullptr) {}
    __forceinline ~RefGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct RefWrap {
    RefGuard g;
    char* ptr;

    __forceinline RefWrap(const HandleOrPtr& hp) {
        if (hp.handle) {
            unsigned int h = hp.handle;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &g.ref);
            ptr = g.ref;
        } else {
            ptr = hp.ptr;
        }
    }
};

struct ParamIter {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}
// sub_14080e250: cached state check; on success scales float3 at a4 by sub_1402e6f30(a1->+8).
struct Actor_14080e250;
struct MovementWeightedPoseTrack;
struct TESObjectREFR;
namespace {
// Struct_14080e250_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatAnimation by the code it comes from or goes to, field names from there)
struct Struct_14080e250_self {
    unsigned char _pad_0[0x8];
    long long actor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char eventName[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char clipData[0x20];          // 60  src: SHAPE (embedded object: address only)
    int state;                          // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14080e250_self) == 0x88, "Struct_14080e250_self layout");
}
extern "C" float TESObjectREFR_GetScale(TESObjectREFR* self);  // 1402e6f30
extern "C" bool AnimationSystemUtils_GetEventTimeFromClipData(MovementWeightedPoseTrack* s, void* p2, void* out);  // 1405481b0
extern "C" void AnimationSystemUtils_GetTranslationFromClipData_48d60(void* s, float scale, float* out);  // 140548d60
// sub_14080e320: cached state check via sub_1405477a0, then scales float3 at a2 by sub_1402e6f30(self->+8) if sub_1405485a0 passes.
struct Actor_14080e320;
namespace {
// Struct_14080e320_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatAnimation by the code it comes from or goes to, field names from there)
struct Struct_14080e320_self {
    unsigned char _pad_0[0x8];
    void* actor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char eventName[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char clipData[0x20];          // 60  src: SHAPE (embedded object: address only)
    int state;                          // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14080e320_self) == 0x88, "Struct_14080e320_self layout");
}
extern "C" bool AnimationSystemUtils_GetTranslationFromClipData_485a0(void* self, void* out);  // 1405485a0
// sub_14080e3d0: lazy state-machine float getter over a1+0x80 (state 0 -> init via sub_1405477a0, !=2 -> sub_1405481b0 out-param).
struct Actor_14080e3d0;
namespace {
// Struct_14080e3d0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatAnimation by the code it comes from or goes to, field names from there)
struct Struct_14080e3d0_self {
    unsigned char _pad_0[0x8];
    long long actor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char clipEvent[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char clipData[0x20];          // 60  src: SHAPE (embedded object: address only)
    int state;                          // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14080e3d0_self) == 0x88, "Struct_14080e3d0_self layout");
}

// sub_14080e4c0  name: CombatAnimation::ConstructAndExecute  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14080e4c0: build a temporary action-data object on the stack (base ctor sub_1401f3a20 with kind 2,
// the vtable DAT_1418058f8 for the derived type), set its +0x18 form from the table indexed by formIndex, call the
// virtual at +0x28 and return its byte result; tear everything down in reverse order.
unsigned int CombatAnimation::ConstructAndExecute(int formIndex /* src: GUESS (medium) */) {
    SKD_FN(14080e4c0);
    Obj o;
    ActionInput_ctor(&o, 2, (char*)this, 0, 0);
    BaseGuard g1{&o};
    BSFixedString_ctor_f3330(o.v5);
    MemberGuard g2{o.v5};
    BSFixedString_ctor_f3330(o.v6);
    o.i38 = 0;
    __m128i z = _mm_setzero_si128();
    o.m40 = z;
    o.i50 = 0;
    o.i58 = 0;
    o.vt = TESActionData_vftable;
    o.m60 = z;
    o.i70 = 0;
    BSTArrayBase_ctor(o.o78);
    o.i80 = 0;
    o.f18 = BGSDefaultObjectManager_GetDefaultObject(pCombatAnimationActionArray[formIndex]);
    unsigned char r = ((unsigned char (*)(void*))(*(const BGSActionData_vtbl**)&o)->Process)(&o);
    sub_1403ba7f0(&o.m60);
    o.vt = BGSActionData_vftable;
    BSFixedString_Release(o.v6);
    return (unsigned char)(r);
}

// sub_14080e5d0  name: CombatAnimation::ConstructAndExecute  // src: COMMONLIB (CommonLibSSE-po3)
// Executes a TESActionData action for the given actor/target pair and action table index.
bool CombatAnimation::ConstructAndExecute(TESObjectREFR* target /* src: GUESS (medium) */, int actionIndex /* src: GUESS (medium) */) {
    SKD_FN(14080e5d0);
    ptrdiff_t idx = actionIndex;  // src: GUESS (medium)
    TESActionData data((void*)this, (void*)target);  // src: GUESS (medium)
    data.action = BGSDefaultObjectManager_GetDefaultObject(pCombatAnimationActionArray[idx]);
    TESActionData& ref = data;  // src: GUESS (medium)
    // virtual slot 5 (0x28) runs the constructed action
    return ((bool (*)(void*))(*(const BGSActionData_vtbl**)&ref)->Process)(&ref);
}

// sub_14080e6e0  name: CombatAnimation::LoadClipData  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14080e6e0: cached-state check; on first use calls sub_1405477a0, stores 2-(r!=0) at +0x80, returns state != 2.
bool CombatAnimation::LoadClipData() {
    SKD_FN(14080e6e0);
    int state = this->state;  // src: GUESS (medium)
    if (!state) {
        unsigned char loaded = AnimationSystemUtils_GetClipInfoFromEvent_477a0((Actor*)this->actionData.unk08, ((Struct_14080e4c0_vt*)this)->unk28, &this->clipData);  // src: GUESS (medium)
        state = 2 - (loaded != 0);
        this->state = state;
    }
    return state != 2;
}

// sub_14080e450  name: CombatAnimation::GetLength  // src: LE_MAP (?GetLength@CombatAnimation@@QAEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14080e450: lazily caches a state flag at +0x80; returns 0.0 if 2, else tail-calls sub_140548290(this+0x60).
double CombatAnimation::GetLength() {
    SKD_FN(14080e450);
    Struct_14080e450_self* self /* src: GUESS (medium) */ = (Struct_14080e450_self*)this;
    int state = self->state;  // src: GUESS (medium) cached state flag, 0 = not yet computed
    if (!state) {
        state = 2 - (((unsigned char (*)(long long param_1, void* param_2, void* param_3))AnimationSystemUtils_GetClipInfoFromEvent_477a0)(self->actor, &self->clipEvent, &self->clipData) != 0);
        self->state = state;
    }
    if (state != 2)
        return AnimationSystemUtils_GetAnimationEndTime(&self->clipData);
    return 0.0;
}

// sub_1408b9880  name: CombatAnimation::ExecuteFromScript  // src: GUESS (confidence: medium) (script-context argument read, calls ConstructAndExecuteactor,target,2, sets actor flag 0x20000000, a)
// sub_1408b9880: script command handler with nested handle-ref guards and flag update
// static
void CombatAnimation::ExecuteFromScript() {
    SKD_FN(1408b9880);
    bool succeeded = false;  // src: GUESS (high) set only when the flag update runs
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) per-thread TLS block
    void** ctxSlot = &tlsBlock->currentThread;  // src: GUESS (medium) slot holding the script context
    Struct_1408b9880_scriptCtx_2* scriptCtx = (Struct_1408b9880_scriptCtx_2*)*ctxSlot;  // src: GUESS (medium) script context pointer

    ParamIter paramIter = *(ParamIter*)scriptCtx->currentContext;  // src: GUESS (medium) argument iterator
    Struct_1408b9880_argPtr* argPtr = (Struct_1408b9880_argPtr*)(paramIter.base ? (*paramIter.base + paramIter.offset) : nullptr);  // src: GUESS (medium) current argument

    if (argPtr->unk04 == 0) {
        Struct_1408b9880_refData2* refData1 = (Struct_1408b9880_refData2*)((Struct_1408b9880_unk158*)scriptCtx->behaviorController)->combatController;  // src: GUESS (low) owner ref data
        HandleOrPtr ref1Src;  // src: GUESS (low) handle-or-pointer for first ref
        if (refData1->cacheCount) {
            ref1Src.ptr = (char*)refData1->cachedAttacker;
            ref1Src.handle = 0;
        } else {
            ref1Src.handle = refData1->attackerHandle;
            ref1Src.ptr = nullptr;
        }
        RefWrap ref1Wrap(ref1Src);  // src: GUESS (low) guard for first ref
        Actor* actor = (Actor*)ref1Wrap.ptr;  // src: GUESS (medium) first ref object

        if (Actor_IsAttackReady(actor)) {
            Struct_1408b9880_refData2* refData2 = (Struct_1408b9880_refData2*)((Struct_1408b9880_x158*)(((Struct_1408b9880_ctxSlot*)(*ctxSlot))->behaviorController))->combatController;  // src: GUESS (low) owner ref data
            if (refData2->unk08->unk07) {
                if (CombatBehaviorContextMelee_CheckAttackRange(argPtr)) {
                    Struct_1408b9880_refData2* refData3 = (Struct_1408b9880_refData2*)((Struct_1408b9880_x158*)(((Struct_1408b9880_ctxSlot*)(*ctxSlot))->behaviorController))->combatController;  // src: GUESS (low) owner ref data
                    HandleOrPtr ref2Src;  // src: GUESS (low) handle-or-pointer for second ref
                    if (refData3->cacheCount) {
                        ref2Src.ptr = (char*)refData3->cachedTarget;
                        ref2Src.handle = 0;
                    } else {
                        ref2Src.handle = refData3->targetHandle;
                        ref2Src.ptr = nullptr;
                    }
                    RefWrap ref2Wrap(ref2Src);  // src: GUESS (low) guard for second ref
                    if (CombatAnimation_ConstructAndExecute_0e5d0(actor, ref2Wrap.ptr, 2)) {
                        actor->actorState1.lifeState &= 0x0FFFFFFFu;
                        actor->actorState1.lifeState |= 0x20000000u;
                        succeeded = true;
                    }
                }
            }
        }
        if (succeeded) {
            return;
        }
    }

    Struct_1408b9880_scriptCtx* thread = (Struct_1408b9880_scriptCtx*)*ctxSlot;  // src: GUESS (medium) fallback target for the abort path
    CombatBehaviorThread_SetStatus((char*)thread, (char*)1);
    CombatBehaviorThread_Ascend((char*)thread);
}

// sub_14080e250  name: CombatAnimation::GetEventData  // src: FO4_PDB (order: between 14080e1c0 and 14080e320; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 195)
// sub_14080e250: cached state check; on success scales float3 at a4 by sub_1402e6f30(a1->+8).
char CombatAnimation::GetEventData(void* queryCtx /* src: GUESS (low) */, float* inVec /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */) {
    SKD_FN(14080e250);
    Struct_14080e250_self* self /* src: GUESS (medium) */ = (Struct_14080e250_self*)this;
    int cachedState = self->state;  // 0 = not yet computed (src: GUESS (low))
    if (!cachedState) {
        cachedState = 2 - (((unsigned char (*)(Actor_14080e250* param_1, void* param_2, void* param_3))AnimationSystemUtils_GetClipInfoFromEvent_477a0)((Actor_14080e250*)self->actor, &self->eventName, &self->clipData) != 0);  // src: GUESS (low)
        self->state = cachedState;
    }
    if (cachedState == 2 || !AnimationSystemUtils_GetEventTimeFromClipData((MovementWeightedPoseTrack*)&self->clipData, queryCtx, inVec))  // src: GUESS (low)
        return 0;
    AnimationSystemUtils_GetTranslationFromClipData_48d60(&self->clipData, inVec[0], outVec);  // retail: movss xmm1, [rbp] (a3)
    float scale = TESObjectREFR_GetScale((TESObjectREFR*)self->actor);  // src: GUESS (medium) scale from ref->GetScale
    float scaledX = scale * outVec[0];  // src: GUESS (medium)
    float scaledY = scale * outVec[1];  // src: GUESS (medium)
    float scaledZ = scale * outVec[2];  // src: GUESS (medium)
    outVec[0] = scaledX;
    outVec[1] = scaledY;
    outVec[2] = scaledZ;
    return 1;
}

// sub_14080e320  name: CombatAnimation::GetTranslation  // src: FO4_PDB (order: between 14080e1a0 and 14080e6e0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 110, here 161)
// sub_14080e320: cached state check via sub_1405477a0, then scales float3 at a2 by sub_1402e6f30(self->+8) if sub_1405485a0 passes.
char CombatAnimation::GetTranslation(float* vec /* src: GUESS (medium) */) {
    SKD_FN(14080e320);
    Struct_14080e320_self* self = (Struct_14080e320_self*)this;
    // cached result at +0x80: 0 = not yet computed, 2 = failed
    int cacheState = self->state;  // src: GUESS (high)
    if (!cacheState) {
        cacheState = 2 - (((unsigned char (*)(Actor_14080e320* param_1, void* param_2, void* param_3))AnimationSystemUtils_GetClipInfoFromEvent_477a0)((Actor_14080e320*)self->actor, &self->eventName, &self->clipData) != 0);
        self->state = cacheState;
    }
    if (cacheState == 2 || !AnimationSystemUtils_GetTranslationFromClipData_485a0(&self->clipData, vec))
        return 0;
    float scale = TESObjectREFR_GetScale((TESObjectREFR*)self->actor);  // src: GUESS (medium)
    float x = scale * vec[0];  // src: GUESS (medium)
    float y = scale * vec[1];  // src: GUESS (medium)
    float z = scale * vec[2];  // src: GUESS (medium)
    vec[0] = x;
    vec[1] = y;
    vec[2] = z;
    return 1;
}

// sub_14080e3d0  name: CombatAnimation::GetEventTime  // src: FO4_PDB (?GetEventTime@CombatAnimation@@QEAAMAEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 2.8 above the next one)
// sub_14080e3d0: lazy state-machine float getter over a1+0x80 (state 0 -> init via sub_1405477a0, !=2 -> sub_1405481b0 out-param).
float CombatAnimation::GetEventTime(void* ctx /* src: GUESS (low) */) {
    SKD_FN(14080e3d0);
    Struct_14080e3d0_self* self /* src: GUESS (medium) */ = (Struct_14080e3d0_self*)this;
    float cachedValue = 0.0f;  // src: GUESS (medium) value returned when the state is already ready
    float outValue = 0.0f;  // src: GUESS (medium) output of sub_1405481b0
    int lazyState = self->state;  // src: GUESS (high) lazy-init state: 0 = uninit, 2 = ready
    if (lazyState == 0) {
        unsigned char initOk = ((unsigned char (*)(Actor_14080e3d0* param_1, void* param_2, void* param_3))AnimationSystemUtils_GetClipInfoFromEvent_477a0)((Actor_14080e3d0*)self->actor, &self->clipEvent, &self->clipData);  // src: GUESS (medium) init success flag
        cachedValue = outValue;
        lazyState = 2 - (initOk != 0);
        self->state = lazyState;
    }
    if (lazyState != 2) {
        AnimationSystemUtils_GetEventTimeFromClipData((MovementWeightedPoseTrack*)&self->clipData, ctx, &outValue);  // src: GUESS (low) fills outValue on fallback
        return outValue;  // src: GUESS (low) fallback result
    }
    return cachedValue;  // src: GUESS (low)
}
