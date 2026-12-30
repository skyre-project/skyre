// BGSProcedureHover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureHover.h
#include "polymorphic_object.h"
#include "types/Struct_140474aa0.h"
#include "types/Struct_1404748b0.h"
#include "types/IAIWorldLocation.h"
#include "types/Struct_140462800.h"
#include "types/Struct_140474d60.h"
#include "types/BGSProcedureHover.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/Struct_14045c9f0.h"
#include "types/_nested.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/BGSProcedureBase.h"
#include "types/IMovementQueryPathingState.h"
#include "types/Struct_140474b30.h"
#include "types/TESObjectCELL.h"
#include "types/PathingRequestFlyHover.h"
#include <new>
#include "types/TESForm.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140474830_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140474830_a2 {
    unsigned char _pad_0[0x8];
    char* execState;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140474830_a2) == 0x10, "Struct_140474830_a2 layout");
}

namespace {
// Struct_140474aa0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140474aa0_obj {
    unsigned char _pad_0[0xC8];
    unsigned int actorState;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140474aa0_obj) == 0xD0, "Struct_140474aa0_obj layout");
}

namespace {
// Struct_1404748b0_argRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404748b0_argRef {
    unsigned char _pad_0[0x10];
    long long parameterContext;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404748b0_argRef) == 0x18, "Struct_1404748b0_argRef layout");
}

namespace {
// Struct_1404748b0_offsetObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404748b0_offsetObj {
    unsigned char _pad_0[0x10];
    float heightOffset;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404748b0_offsetObj) == 0x18, "Struct_1404748b0_offsetObj layout");
}

namespace {
// Struct_140474aa0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140474aa0_holder {
    unsigned char _pad_0[0x10];
    void* ref;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140474aa0_holder) == 0x18, "Struct_140474aa0_holder layout");
}

namespace {
// Struct_1404748b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404748b0_node {
    unsigned char _pad_0[0x8];
    long long location;                    // 08  src: GUESS (medium)
    long long pathRequest;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404748b0_node) == 0x18, "Struct_1404748b0_node layout");
}
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
struct Obj;
extern "C" void TESObjectREFR_SetLocationOnReference(Obj* self, const float* pos);  // 1402f0ef0
extern "C" void TaskQueueInterface_QueueActorSetPosition(void* a, Actor* obj, float* v, float f, unsigned char c);  // 140668bd0
extern "C" void Actor_StartFlight(long long ref, int mode);  // 1406a4530
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(long long a, unsigned int b, long long c);  // 14045c380
extern "C" void* DAT_143242650;
extern "C" unsigned char Actor_DoesFly(char* obj /* src: GUESS (low) */);  // 140673b40
extern "C" long long BGSProcedureHover_ProcessLow(char* a, char** b);  // 1404751f0
extern "C" long long BGSProcedureHover_ProcessHigh(char* a, char** b);  // 140474d60
extern "C" char DAT_1418cd320[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_140474c00_DAT_1431eae18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140474c00_DAT_1431eae18 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int freeCount;                          // 0C  src: GUESS (low)
    char* sentinel;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140474c00_DAT_1431eae18) == 0x18, "Struct_140474c00_DAT_1431eae18 layout");
}
// Opaque_140474c00_factoryRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140474c00_factoryRef;
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(Struct_14045c9f0* self, clib::BSFixedString* key, long long* value);
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void AtExit_ProcedureFactoryList(void);  // 14178b3f0
extern "C" void AtExit_AutoRegisterFactory_8b7a0(void);  // 14178b7a0
extern "C" char DAT_1431ec858[];
extern "C" int DAT_1431ec868;
extern "C" int DAT_1431ec638;
extern "C" long long DAT_1431ec630;
extern "C" char DAT_1431eae18[];
extern "C" char DAT_1420b10b8[];
extern "C" void* DAT_1420b1778;
extern "C" char DAT_1418cd520[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct Tmp {
    char* p;
    ~Tmp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
namespace {
}
namespace {
// Struct_140474d60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140474d60_unk00 {
    unsigned char _pad_0[0x10];
    long long parameterContext;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140474d60_unk00) == 0x18, "Struct_140474d60_unk00 layout");
}
namespace {
// Struct_140474d60_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140474d60_v9 {
    unsigned char _pad_0[0x10];
    float offsetZ;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140474d60_v9) == 0x18, "Struct_140474d60_v9 layout");
}
struct TESObjectREFR;
struct Actor;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BGSAIOperationsMeter_LogPathing(char* a);  // 140447920
extern "C" void BGSProcessContext_SetNodeSucceeded(char* self);  // 1404965e0
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" char Actor_IsMidAction(Actor* self);  // 1406cba30
extern "C" void BSPathingGoal_SetFaceTarget(char* self, int* params);  // 1411cb0e0
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" char* DAT_1431e7768;
extern "C" char DAT_143350988[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct Vec3 {
    float x, y, z;
};

struct EffectInitData {
    int type;
    float f1;
    float f2;
    float f3;
    float f4;
    int zero;
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x3C];
    unsigned char unk48[0xB8];          // 48
    unsigned unk100;                    // 100
};

__forceinline void ReleaseRef1(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}

__forceinline void ReleaseRef0(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}

struct SmartPtr1 {
    RefObj* p;
    __forceinline SmartPtr1(RefObj* o) : p(o) {
        if (o) _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~SmartPtr1() {
        ReleaseRef1(p);
    }
};

struct SmartPtr0 {
    RefObj* p;
    __forceinline SmartPtr0(RefObj* o) : p(o) {
        if (o) _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~SmartPtr0() {
        ReleaseRef0(p);
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

}
namespace {
// Struct_1404751f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404751f0_unk00 {
    unsigned char _pad_0[0x10];
    void* packageData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404751f0_unk00) == 0x18, "Struct_1404751f0_unk00 layout");
}
namespace {
// Struct_1404751f0_offsetNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404751f0_offsetNode {
    unsigned char _pad_0[0x10];
    float offsetZ;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404751f0_offsetNode) == 0x18, "Struct_1404751f0_offsetNode layout");
}
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, char* n);  // 140467bc0
extern "C" char* PathingRequestFlyHover_ctor(char* self);  // 1404f60c0
// 1411cb0e0
namespace {

struct RefObj_1404751f0 {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x3C];
    unsigned char unk48[0xB8];          // 48
    unsigned unk100;                    // 100
};

struct SmartPtr {
    RefObj_1404751f0* p;

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline SmartPtr(RefObj_1404751f0* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline SmartPtr(const SmartPtr& other) : p(other.p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct TagScope_1404751f0 {
    unsigned old;
    __forceinline TagScope_1404751f0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1404751f0() {
        core1_tlsAllocTag = old;
    }
};

struct AllocObj {
    char pad[0x150];

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void* p) noexcept {
        (void)p;
    }
    __forceinline AllocObj() {
        PathingRequestFlyHover_ctor((char*)this);
    }
};

struct Vec3_1404751f0 {
    float x;
    float y;
    float z;
};

struct InitData {
    unsigned type;
    float f1;
    float f2;
    float f3;
    float f4;
    unsigned zero;
};

}

// sub_140474830  name: BGSProcedureHover::InitExecState  // src: FO4_PDB (order: between 140474810 and 1404748b0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 111, here 111)
// sub_140474830: dispatch on context->+8->+8 virtual predicate; fallback calls sub_14045c070 then sub_140496600.
char BGSProcedureHover::InitExecState(char* context /* src: GUESS (low) */) {
    SKD_FN(140474830);
    // context -> +8 -> +8 is the predicate object chain
    Struct_140462800* node = (Struct_140462800*)((Struct_140474830_a2*)context)->execState;  // src: GUESS (medium)
    IAIWorldLocation* pred = node->location;  // src: GUESS (medium)
    char ok = 0;  // src: GUESS (high)
    if (!pred || (ok = ((char (*)(char*))(*(IAIWorldLocation_vtbl**)pred)->IsValid)((char*)pred), !ok)) {
        this->AllocateLocation((Struct_1404696e0*)context, 0, (s64*)&node->location);
        IAIWorldLocation* next = node->location;  // src: GUESS (medium)
        if (!next) {
            BGSProcessContext_SetNodeFailed(context);
            return ok;  // src: GUESS (low)
        }
        ok = ((char (*)(char*))(*(IAIWorldLocation_vtbl**)next)->IsValid)((char*)next);
        if (!ok) {
            BGSProcessContext_SetNodeFailed(context);
            return ok;  // src: GUESS (low)
        }
    }
    return ok;  // src: GUESS (low)
}

// sub_1404748b0  name: BGSProcedureHover::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureHover@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureHover)
// sub_1404748b0: conditional update of a[1]'s child object's transform position, then dispatch and refcount release.
void BGSProcedureHover::InitActorLocation(Struct_1404748b0* arContext /* name src: FO4_PDB */, char* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(1404748b0);
    // Pending-update flag at +0x1e; consume it and bail out.
    if (arVisitor[0x1e]) {
        arVisitor[0x1f] = 0;
        return;
    }
    Struct_1404748b0_node* node = (Struct_1404748b0_node*)arContext->execState;  // src: GUESS (medium)
    long long nodeChild = node->location;  // src: GUESS (medium)
    if (!nodeChild || !(*(unsigned char (**)(long long))(*(long long*)nodeChild + 0x90))(nodeChild))
        ((void (*)(long long, long long**))(*(const BGSProcedureHover_vtbl**)this)->InitExecState)((long long)this, (long long**)arContext);
    long long readyChild = node->location;  // src: GUESS (medium)
    if (readyChild && (*(unsigned char (**)(long long))(*(long long*)readyChild + 0x90))(readyChild)) {
        long long target = node->location;  // src: GUESS (medium)
        Actor* owner = (Actor*)(*(long long*)arContext->params);  // src: GUESS (medium)
        Struct_1404748b0_node* ownerPair = (Struct_1404748b0_node*)arContext->execState;  // src: GUESS (low)
        float* targetPos = (float*)(*(long long (**)(long long))(*(long long*)target + 0x38))(target);  // src: GUESS (low)
        // Target position, lifted by the offset object's height before being applied to owner.
        float pos[3];  // src: GUESS (medium)
        pos[0] = targetPos[0];
        pos[1] = targetPos[1];
        float posZ = targetPos[2];  // src: GUESS (low)
        Struct_1404748b0_argRef* argRef = (Struct_1404748b0_argRef*)arContext->params;  // src: GUESS (low)
        pos[2] = posZ;
        Struct_1404748b0_offsetObj* offsetObj = (Struct_1404748b0_offsetObj*)BGSProcedureBase_ParameterArray_GetParam((long long)this + 8, 1u, argRef->parameterContext);  // src: GUESS (low)
        float offsetZ = offsetObj ? offsetObj->heightOffset : 0.0f;  // src: GUESS (low)
        pos[2] = pos[2] + offsetZ;
        TESObjectREFR_SetLocationOnReference((Obj*)owner, pos);
        long long navA = (*(long long (**)(long long))(*(long long*)target + 0x40))(target);  // src: GUESS (low)
        long long navB = (*(long long (**)(long long))(*(long long*)target + 0x48))(target);  // src: GUESS (low)
        float f;  // src: GUESS (low)
        if ((*(unsigned char (**)(long long))(*(long long*)target + 0x60))(target))
            f = (*(float (**)(long long))(*(long long*)target + 0x30))(target);
        else
            f = ((float (*)(long long, long long))(*(const Actor_vtbl**)(owner))->GetHeading)((long long)owner, 0);
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            TaskQueueInterface_QueueActorSetPosition(TaskQueueInterface_pInstance, owner, pos, f, 0);
        } else {
            (*(const Actor_vtbl**)(owner))->SetPosition(owner, pos, true);
            owner->SetHeading(f);
        }
        owner->StartFlight(3);
        owner->MoveRefToNewSpace((long long*)navA, (long long*)navB);
        // Release the refcounted child held in ownerPair[2].
        long long held = ownerPair->pathRequest;  // src: GUESS (medium)
        if (held) {
            ownerPair->pathRequest = 0;
            if (_InterlockedExchangeAdd((volatile long*)(held + 8), -1) == 1)
                ((PolymorphicObject*)held)->DeletingDtor(1);
        }
    }
}

// sub_140474aa0  name: BGSProcedureHover::InitActorAnimPose  // src: LE_MAP (?InitActorAnimPose@BGSProcedureHover@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xb of BGSProcedureHover)
// sub_140474aa0: check object via sub_140673b40, update its flags via sub_1406a4530, then release a refcounted held pointer (vtbl dtor on last ref).
long long BGSProcedureHover::InitActorAnimPose(Struct_140474aa0* arContext /* name src: FO4_PDB */) {
    SKD_FN(140474aa0);
    Struct_140474aa0_obj* obj = (Struct_140474aa0_obj*)*(long long*)arContext->params;  // src: GUESS (medium)
    long long checkOk = Actor_DoesFly((char*)obj);  // src: GUESS (medium)
    if ((unsigned char)checkOk) {
        Struct_140474aa0_holder* holder = (Struct_140474aa0_holder*)arContext->execState;  // src: GUESS (low)
        // flag bits 0x1C0000 == 0xC0000 select mode 3, otherwise 2
        Actor_StartFlight((long long)obj, (obj->actorState & 0x1C0000) == 0xC0000 ? 3 : 2);
        long long heldRef = (long long)holder->ref;  // src: GUESS (medium)
        if (heldRef) {
            holder->ref = 0;
            long refCount = _InterlockedExchangeAdd((volatile long*)(heldRef + 8), -1);  // src: GUESS (high)
            if (refCount == 1)
                return (long long)((PolymorphicObject*)heldRef)->DeletingDtor(1);
        }
    }
    return checkOk;  // src: GUESS (low)
}

// sub_140474b30  name: BGSProcedureHover::Process  // src: LE_MAP (?Process@BGSProcedureHover@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureHover)
long long BGSProcedureHover::Process(char** arContext /* name src: FO4_PDB */) {
    SKD_FN(140474b30);
    Struct_140474d60* subData = (Struct_140474d60*)arContext[1];  // src: GUESS (medium) second slot of ctx
    Actor* actor = (Actor*)(*(char**)arContext[0]);  // src: GUESS (medium) object held in ctx[0]
    IAIWorldLocation* probeObj = (IAIWorldLocation*)subData->hoverLocation;  // src: GUESS (medium) sub-object's first child
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium) AI process gate
    long long returnValue;  // src: GUESS (medium) value returned to the caller
    if (!probeObj || !(char)((long long (*)(void*))(*(const IAIWorldLocation_vtbl**)probeObj)->IsValid)(probeObj))
        ((void (*)(void*, void*))(*(const BGSProcedureHover_vtbl**)this)->InitExecState)(this, arContext);
    IAIWorldLocation* fallbackObj = (IAIWorldLocation*)subData->hoverLocation;  // src: GUESS (medium) re-read after the probe
    if (!fallbackObj) {
        BGSProcessContext_SetNodeFailed((char*)arContext);
        return 0;
    }
    returnValue = ((long long (*)(void*))(*(const IAIWorldLocation_vtbl**)fallbackObj)->IsValid)(fallbackObj);
    if (!(char)returnValue) {
        BGSProcessContext_SetNodeFailed((char*)arContext);
        return 0;
    }
    if (process) {
        int stateKind = actor->GetProcessLevel();  // src: GUESS (low) state category from the actor
        returnValue = (unsigned)stateKind;
        if (stateKind >= 0) {
            if (stateKind <= 1)
                return BGSProcedureHover_ProcessHigh((char*)this, arContext);
            else if (stateKind <= 3)
                return BGSProcedureHover_ProcessLow((char*)this, arContext);
        }
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140475b20  name: BGSProcedureHover::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureHover@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureHover)
// BGSProcedureHover scalar deleting dtor: set vtable, base dtor, optional delete(this, 0x38)
BGSProcedureHover* BGSProcedureHover::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140475b20);
    *((void**)this) = BGSProcedureHover_vftable;
    this->Destruct();
    // bit 0 of the dtor flags requests freeing the object
    if (flags & 1)
        ((void (*)(void*, unsigned int))&operator_delete_sized)(this, 0x38);
    return this;
}

// sub_140474c00  name: BGSProcedureHover::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureHover@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140474c00: TLS-guarded one-time init of BGSProcedureHover factory table and AutoRegister creator.
// static
int BGSProcedureHover::InitSDM() {
    SKD_FN(140474c00);
    int threadGen;  // src: GUESS (low) (generation value read from per-thread slot)
    char* creatorOut;  // src: GUESS (low) (output slot filled by sub_14045c9f0)
    {
        Tmp tmpName;  // src: GUESS (medium) (temporary string destroyed at scope exit)
        char** strRef = BSFixedString_ctor_b0f90((char**)&tmpName, "Hover");  // src: GUESS (medium) (string literal "Hover")
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureHoverParamTypes_ProcedureTypeName, (char*)strRef);
    }
    // Per-thread block from the TEB TLS array (gs:0x58), indexed by DAT_14369a278.
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high) (gs:0x58 TLS access)
    int* threadGenPtr = &tlsBase->initThreadEpoch;  // src: GUESS (medium) (per-thread counter at +0x2a08)
    threadGen = *threadGenPtr;
    // Guard pattern: the -1 sentinel marks the one-time init as complete.
    if (BGSProcedureHover_InitSDM_guard > threadGen) {
        crt_Init_thread_header(&BGSProcedureHover_InitSDM_guard);
        if (BGSProcedureHover_InitSDM_guard == -1) {
            if (BGSProcedurePatrol_InitSDM_guard > *threadGenPtr) {
                crt_Init_thread_header(&BGSProcedurePatrol_InitSDM_guard);
                if (BGSProcedurePatrol_InitSDM_guard == -1) {
                    // Zero the 0x1820-byte creator object, then set its fields.
                    crt_memset(BGSProcedurePatrol_InitSDM_static_data_2, 0, 0x1820);
                    *(long long*)((Struct_140474c00_DAT_1431eae18*)BGSProcedurePatrol_InitSDM_static_data_2)->unk04 = 0;
                    ((Struct_140474c00_DAT_1431eae18*)BGSProcedurePatrol_InitSDM_static_data_2)->freeCount = 0;
                    ((Struct_140474c00_DAT_1431eae18*)BGSProcedurePatrol_InitSDM_static_data_2)->sentinel = BGSProcedurePatrol_InitSDM_static_data;
                    BGSProcedurePatrol_InitSDM_static_qword_2 = 0;
                    crt_atexit(AtExit_ProcedureFactoryList);
                    crt_Init_thread_footer(&BGSProcedurePatrol_InitSDM_guard);
                }
            }
            Opaque_140474c00_factoryRef* factoryRef = (Opaque_140474c00_factoryRef*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_16;  // src: GUESS (low) (address of factory global)
            ((unsigned long long (*)(long long, long long*, long long*, long long*))BSTScatterTable_InsertOrAssign_5c9f0)(
                (long long)BGSProcedurePatrol_InitSDM_static_data_2, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureHoverParamTypes_ProcedureTypeName, (long long*)&factoryRef, (long long*)&creatorOut);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_16 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_16;
            crt_atexit(AtExit_AutoRegisterFactory_8b7a0);
            crt_Init_thread_footer(&BGSProcedureHover_InitSDM_guard);
            return threadGen;  // src: GUESS (low)
        }
    }
    return threadGen;  // src: GUESS (low)
}

// sub_140474d60  name: BGSProcedureHover::ProcessHigh  // src: LE_MAP (?ProcessHigh@BGSProcedureHover@@IBEXAAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail releases: mov rax,[rcx]; mov edx,1; call [rax]; the interface query is call [rax+0x18].
// Reconstructed sub_140474d60: Actor magic/detection effect update handler
void BGSProcedureHover::ProcessHigh(Struct_140474b30* hoverContext /* src: GUESS (medium) */) {
    SKD_FN(140474d60);
    Actor* hoverActor = (Actor*)*(char**)(hoverContext->processParams);  // src: GUESS (confidence: high)
    Struct_140474d60* hoverState = hoverContext->unk08;
    if (!hoverActor->currentProcess)
        return;

    ((void (*)(void*, void*))(*(const BGSProcedureBase_vtbl**)this)->InitExecState)(this, hoverContext);  // class: GUESS (confidence: medium) (read, not recorded)
    if (!Actor_CanFly(hoverActor))
        return;

    unsigned flags = hoverActor->actorState1.lifeState & 0x1C0000;
    if (flags == 0 || flags == 0x140000) {
        hoverActor->InitiateGetUpPackage();
        return;
    }

    char* hoverTarget = (char*)hoverState->hoverLocation;
    float* posPtr = (float*)((IAIWorldLocation*)hoverTarget)->GetLocationCoord();  // class: GUESS (confidence: medium) (read, not recorded)
    Vec3 pos;
    pos.x = posPtr[0];
    pos.y = posPtr[1];
    pos.z = posPtr[2];

    Struct_140474d60_v9* offsetInput = (Struct_140474d60_v9*)((long long (*)(char* a1, unsigned hoverContext, long long a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 1u, ((Struct_140474d60_unk00*)hoverContext->processParams)->parameterContext);
    float offsetZ = 0.0f;
    if (offsetInput)
        offsetZ = offsetInput->offsetZ;
    pos.z = offsetZ + pos.z;

    bool inRange = false;
    if ((hoverActor->actorState1.lifeState & 0x1C0000) == 0xC0000) {
        float dx = hoverActor->data.location.x - pos.x;
        float dy = hoverActor->data.location.y - pos.y;
        float dz = hoverActor->data.location.z - pos.z;
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
        float maxDist = ((float (*)(char*))(*(const IAIWorldLocation_vtbl**)hoverTarget)->GetRadius)(hoverTarget);  // class: GUESS (confidence: medium) (read, not recorded)
        if (dist <= maxDist)
            inRange = true;
    }

    bool shouldUpdate = true;
    if (hoverState->pathRequest) {
        RefObj* mgr = *(RefObj**)Actor_QMovementControllerNPC((char*)hoverActor);
        SmartPtr1 mgrGuard(mgr);
        if (mgrGuard.p) {
            IMovementQueryPathingState* iface = (IMovementQueryPathingState*)((IMovementControllerRegisterInterface*)mgrGuard.p)->GetInterface_3((void*)IMovementQueryPathingState_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
            if (iface) {
                RefObj* curObj = nullptr;
                iface->GetCurrentRequest(&curObj);
                if (curObj && (RefObj*)hoverState->pathRequest == curObj) {
                    int st = ((int (*)(void*, RefObj**))(*(const IMovementQueryPathingState_vtbl**)iface)->DidRequestComplete)(iface, &curObj);
                    if (st == 1) {
                        shouldUpdate = false;
                        if (inRange)
                            BGSProcessContext_SetNodeSucceeded((char*)hoverContext);
                    } else {
                        int failState = ((int (*)(void*, RefObj**))(*(const IMovementQueryPathingState_vtbl**)iface)->DidRequestFail)(iface, &curObj);
                        shouldUpdate = (failState == 1);
                    }
                }
                ReleaseRef1(curObj);
            }
        }
        if (!shouldUpdate)
            return;
    }

    if (Actor_IsMidAction(hoverActor))
        return;

    if (inRange) {
        BGSProcessContext_SetNodeSucceeded((char*)hoverContext);
        return;
    }

    TagScope tagGuard(0x4E);
    BGSAIOperationsMeter_LogPathing(BGSAIOperationsMeter_pInstance);

    if ((hoverActor->actorState1.lifeState & 0x1C0000) == 0x80000) {
        PathingRequestFlyHover* mem = (PathingRequestFlyHover*)MemoryManager_Allocate_0b9f0(0x150);
        PathingRequestFlyHover* newObj = (PathingRequestFlyHover*)(mem ? (RefObj*)mem->Construct() : nullptr);
        SmartPtr1 newObjGuard(((RefObj*)newObj));

        {
            SmartPtr1 argObj(((RefObj*)newObj));
            float pathRadius = ((float (*)(char*))(*(const IAIWorldLocation_vtbl**)hoverTarget)->GetRadius)(hoverTarget);  // class: GUESS (confidence: medium) (read, not recorded)
            TESForm* worldSpace = (TESForm*)((void* (*)(char*))(*(const IAIWorldLocation_vtbl**)hoverTarget)->GetWorldSpace)(hoverTarget);  // class: GUESS (confidence: medium) (read, not recorded)
            TESObjectCELL* cell = (TESObjectCELL*)(((IAIWorldLocation*)hoverTarget)->GetParentCell());  // class: GUESS (confidence: medium) (read, not recorded)
            hoverActor->BuildRequest(&argObj.p, &pos, cell, worldSpace, pathRadius, nullptr);
        }

        unsigned handleTmp;
        newObj->refHandle = *hoverActor->GetHandle(&handleTmp);

        float orientation = ((float (*)(char*))(*(const IAIWorldLocation_vtbl**)hoverTarget)->GetOrientation)(hoverTarget);  // class: GUESS (confidence: medium) (read, not recorded)
        EffectInitData initData;
        initData.type = 1;
        initData.f1 = NiPoint3_INFINITY_POINT3;
        initData.f2 = g_ConstructElem34Range_float;
        initData.f3 = g_ConstructElem34Range_float_2;
        initData.f4 = orientation;
        initData.zero = 0;
        BSPathingGoal_SetFaceTarget((char*)&(*(unsigned char(*)[184])(&newObj->goal.targetPoint.x)), (int*)&initData);

        bool added;
        {
            SmartPtr0 addArg(((RefObj*)newObj));
            added = Actor_SetPathfindingGoal_a56b0(hoverActor, (char**)&addArg.p);
        }

        if (added) {
            RefObj* oldObj = (RefObj*)hoverState->pathRequest;
            if (newObj)
                _InterlockedIncrement((volatile long*)&newObj->_refCount);
            hoverState->pathRequest = newObj;
            ReleaseRef1(oldObj);
        }
    } else {
        hoverActor->InitiateGetUpPackage();
    }
}

// sub_1404751f0  name: BGSProcedureHover::ProcessLow  // src: LE_MAP (?ProcessLow@BGSProcedureHover@@IBEXAAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail +0x1eb: mov rax,[rcx]; mov edx,1; call [rax].
// sub_1404751f0: evaluates and creates/attaches a projectile or magic effect target handler
void BGSProcedureHover::ProcessLow(Struct_140474b30* args /* src: GUESS (low) */) {
    SKD_FN(1404751f0);
    Actor* actor = (Actor*)*(char**)(args->processParams);  // src: GUESS (high)
    Struct_140474d60* state = args->unk08;  // src: GUESS (low)

    if (actor->currentProcess == nullptr) {
        return;
    }

    ((BGSProcedureBase*)this)->InitExecState();  // class: GUESS (confidence: medium) (read, not recorded)
    if (!Actor_CanFly(actor)) {
        return;
    }

    char* target = (char*)state->hoverLocation;  // src: GUESS (low)
    float* targetPos = (*(float* (**)(char*))(*(void***)target + 7))(target);  // src: GUESS (medium)
    Vec3_1404751f0 vPos;
    vPos.x = targetPos[0];
    vPos.y = targetPos[1];
    vPos.z = targetPos[2];

    Struct_1404751f0_offsetNode* offsetNode = (Struct_1404751f0_offsetNode*)((char* (*)(void* a1, unsigned a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)(&((BGSProcedureBase*)this)->parameters, 1u, ((Struct_1404751f0_unk00*)args->processParams)->packageData);  // src: GUESS (low)
    float offsetZ = 0.0f;
    if (offsetNode) {
        offsetZ = offsetNode->offsetZ;
    }
    float newZ = offsetZ + vPos.z;
    vPos.z = newZ;

    bool inRange;
    if ((actor->actorState1.lifeState & 0x1C0000) == 0xC0000) {
        float dz = actor->data.location.z - newZ;
        float dy = actor->data.location.y - vPos.y;
        float dx = actor->data.location.x - vPos.x;
        float distSq = (dx * dx + dy * dy) + dz * dz;
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
        float maxDist = (*(float (**)(char*))(*(void***)target + 10))(target);
        if (dist <= maxDist) {
            inRange = true;
        } else {
            inRange = false;
        }
    } else {
        inRange = false;
    }

    bool needCreate = true;
    char** slot = (char**)&state->pathRequest;  // src: GUESS (medium)
    if (*slot != nullptr) {
        RefObj_1404751f0* mgr = *(RefObj_1404751f0**)Actor_QMovementControllerNPC((char*)actor);
        SmartPtr spMgr(mgr);
        if (spMgr.p) {
            void** handler = (void**)((void* (*)(RefObj_1404751f0*, void*))spMgr.p->vtbl[3])(spMgr.p, IMovementQueryPathingState_TypeString);
            if (handler) {
                SmartPtr spItem;
                ((void (*)(void*, RefObj_1404751f0**))((const IMovementQueryPathingState_vtbl*)((void**)*handler))->GetCurrentRequest)(handler, &spItem.p);  // class: GUESS (confidence: medium) (read, not recorded)
                if (spItem.p && *slot == (char*)spItem.p) {
                    int res = ((int (*)(void*, RefObj_1404751f0**))((const IMovementQueryPathingState_vtbl*)((void**)*handler))->DidRequestComplete)(handler, &spItem.p);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (res == 1) {
                        needCreate = false;
                        if (inRange) {
                            ((void (*)(void* a1))BGSProcessContext_SetNodeSucceeded)(args);
                        }
                    } else {
                        int res2 = ((int (*)(void*, RefObj_1404751f0**))((const IMovementQueryPathingState_vtbl*)((void**)*handler))->DidRequestFail)(handler, &spItem.p);  // class: GUESS (confidence: medium) (read, not recorded)
                        needCreate = (res2 == 1);
                    }
                }
            }
        }
        if (!needCreate) {
            return;
        }
    }

    if (inRange) {
        ((void (*)(void* a1))BGSProcessContext_SetNodeSucceeded)(args);
        return;
    }

    TagScope_1404751f0 tagGuard(0x4E);
    actor->SetFlyState(2, 0, 0);

    RefObj_1404751f0* obj = (RefObj_1404751f0*)new AllocObj();
    SmartPtr spObj(obj);

    {
        SmartPtr spArg1(obj);
        float fVal = (*(float (**)(char*))(*(void***)target + 10))(target);
        TESForm* pVal = (TESForm*)(*(void* (**)(char*))(*(void***)target + 9))(target);
        TESObjectCELL* uVal = (TESObjectCELL*)((*(unsigned long long (**)(char*))(*(void***)target + 8))(target));
        actor->BuildRequest(&spArg1.p, &vPos, uVal, pVal, fVal, nullptr);
    }

    unsigned tmpOut;
    obj->unk100 = *actor->GetHandle(&tmpOut);

    float orientation = (*(float (**)(char*))(*(void***)target + 6))(target);
    InitData initData;
    initData.type = 1;
    initData.f1 = NiPoint3_INFINITY_POINT3;
    initData.f2 = g_ConstructElem34Range_float;
    initData.f3 = g_ConstructElem34Range_float_2;
    initData.f4 = orientation;
    initData.zero = 0;
    ((void (*)(void* a1, void* a2))BSPathingGoal_SetFaceTarget)(&obj->unk48, &initData);

    bool added;
    {
        SmartPtr spArg2(obj);
        added = Actor_SetPathfindingGoal_a56b0(actor, (char**)&spArg2.p);
    }

    if (added) {
        BSTSmartPointer_PathingRequest_assign(slot, (char*)obj);
    }
}
