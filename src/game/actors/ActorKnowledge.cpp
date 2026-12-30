// ActorKnowledge: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorKnowledge.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/DetectionListener.h"
#include "types/TrespassPackage.h"
#include "types/MemoryManager.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/ActorKnowledge.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "ref28_spin_guards.h"
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/DetectionState.h"
#include <windows.h>
#include "types/TESPackage.h"
#include "types/Struct_140818d00.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_7 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1407c3c10_owner_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c3c10_owner_p {
    unsigned char _pad_0[0x38];
    float timeStamp;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c3c10_owner_p) == 0x3C, "Struct_1407c3c10_owner_p layout");
}

namespace {
// Struct_1407c4580_ownerRef_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407c4580_ownerRef_p {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407c4580_ownerRef_p) == 0x100, "Struct_1407c4580_ownerRef_p layout");
}

namespace {
// Struct_14071e230_aiProc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071e230_aiProc {
    unsigned char _pad_0[0x24];
    unsigned char packType;  // 24  src: GUESS (medium)
    unsigned char _pad_25[0xED];
    unsigned char unk112;  // 112
};
static_assert(sizeof(Struct_14071e230_aiProc) == 0x113, "Struct_14071e230_aiProc layout");
}
extern "C" void* ExtraDataList_GetTrespassPackage(void* self);  // 140164d50
extern "C" unsigned* BSPointerHandleManagerInterface_GetHandle(unsigned* out, TESObjectREFR* obj);  // 140240f50
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" void PackageLocation_SetLocCell(char* a, char* b);  // 1404a3710
extern "C" void Actor_InitiateAggroRadiusGuardPackage(Actor* self, unsigned* handle);  // 1406801d0
extern "C" void Actor_InitiateWarnToLeavePackage(Actor* self, TESObjectREFR* a2, void* a3);  // 140681420
extern "C" int Actor_GetActorAggression(char* self);  // 14069d160
extern "C" int Actor_GetActorConfidence(Actor* self);  // 14069d1c0
extern "C" TESPackage* AIProcess_GetPackageThatIsRunning(char* self);  // 1406e9a80
extern "C" void AIProcess_SetEndAlarm(char* a, unsigned char b);  // 1406eb4f0
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, Actor* target, Struct_140818d00* p4);  // 1406f5520
extern "C" bool CheckShouldAggro(Actor* A, Actor* B);  // 14071d540
extern "C" bool CheckShouldAvoid(Actor* A, Actor* B);  // 14071d790
extern "C" bool CheckShouldCallTrespassAlarm(Actor* A, Actor* B);  // 14071d8c0
extern "C" char CheckShouldHelp(Actor* A, Actor* B);  // 14071d920
extern "C" bool CheckShouldReactToDeadBody(Actor* A, Actor* B);  // 14071d9d0
extern "C" bool CheckShouldSpectate(Actor* A, Actor* B);  // 14071dad0
extern "C" char CheckShouldWarnToLeave(Actor* A, Actor* B);  // 14071db80
extern "C" char* AIProcess_GetRunOncePackage(char* self);  // 140721f50
extern "C" __int64 AIProcess_AddActorToDeadBodyArray(AIProcess* self, unsigned int* value);  // 140727c70
extern "C" void Actor_AddUniqueToFormArray(char* self, int* val);  // 1407baad0
extern "C" void CombatManager_AddSpectatorForCombatGroup(char* self, Actor* actor, Actor* target);  // 1408524d0
struct BSStringPool__Entry;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" float DAT_1417e2820;
extern "C" char vtbl_1418c4d48[];
extern "C" char vtbl_1418c4d70[];
extern "C" char vtbl_1418c4de0[];
extern "C" char vtbl_1418c4e10[];
extern "C" char vtbl_1418c4e80[];
extern "C" char vtbl_1418c4eb0[];
extern "C" char* DAT_14219e570;
extern "C" long long* DAT_143230778;
extern "C" char* DAT_143254a78;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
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

struct PackageLocationObj {
    char pad[0x18];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline PackageLocationObj() {
        PackageLocation_ctor_a3370((char*)this);
    }
};

struct BGSNamedPkgData {
    void* vt0;
    void* vt1;
    uint64_t unk10;

    __forceinline BGSNamedPkgData() : unk10(0) {}
    __forceinline ~BGSNamedPkgData() {
        vt0 = vtbl_1418c4d48;
        vt1 = vtbl_1418c4d70;
        unk10 &= ~3ULL;
        BSFixedString_Release((clib::BSFixedString*)&unk10);
    }
};

struct BGSPkgDataPtrTmpl : BGSNamedPkgData {
    void* ptr;

    __forceinline BGSPkgDataPtrTmpl() {
        vt0 = vtbl_1418c4de0;
        vt1 = vtbl_1418c4e10;
        ptr = nullptr;
    }
    __forceinline ~BGSPkgDataPtrTmpl() {
        vt0 = vtbl_1418c4de0;
        vt1 = vtbl_1418c4e10;
        if (ptr) {
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
    }
};

struct BGSPkgDataLocation : BGSPkgDataPtrTmpl {
    __forceinline BGSPkgDataLocation(char* locArg) {
        PackageLocationObj* loc = new PackageLocationObj();
        ptr = loc;
        vt0 = vtbl_1418c4e80;
        vt1 = vtbl_1418c4eb0;
        PackageLocation_SetLocCell((char*)loc, locArg);
    }
    __forceinline ~BGSPkgDataLocation() {}
};

}
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void dtor_1407c3b10(void*);
extern "C" void dtor_1407c4e80(void*);
extern "C" void dtor_1407c4eb0(void*);
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141937730[];
extern "C" volatile long DAT_14331c620;
namespace {
struct Base {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    __forceinline Base() {
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    __forceinline ~Base() {
        dtor_1407c3b10(this);
    }
};

struct Sub1 {
    char data[0x10];
    __forceinline Sub1() {
        BSTArrayHeapAllocator_ctor(data);
    }
    __forceinline ~Sub1() {
        dtor_1407c4e80(this);
    }
};

struct Sub2 {
    char data[0x08];
    __forceinline Sub2() {
        BSTArrayBase_ctor(data);
    }
    __forceinline ~Sub2() {
        dtor_1407c4eb0(this);
    }
};

struct Pair {
    Sub1 s1;
    Sub2 s2;
    __forceinline Pair() : s1(), s2() {}
};

struct ActorKnowledge_1407c3a80 : Base {
    uint64_t f10;
    uint32_t f18;
    uint32_t f1C;
    uint64_t f20;
    Pair pair;
    uint32_t f40;
    uint32_t f44;

    __forceinline ActorKnowledge_1407c3a80() : Base() {
        vftable = vtbl_141937730;
        f10 = 0;
        f18 = 4;
        f1C = 0xFF7FFFFFu;
        f20 = 0;
    }
};
}
extern "C" int DAT_14219e55c;
extern "C" void BSPointerHandleManager_GetHandle(int*, TESObjectREFR*);  // 14017e4b0
extern "C" void Actor_SetFloatAtF44IfUnsetAndNotifyProcess(void*, unsigned);  // 1407c4580
extern "C" void BSTArray_NiPointer_PushBack_c4800(void*, void*);  // 1407c4800
extern "C" float DAT_14324430c;
extern "C" float DAT_1420b8ab8[];
namespace {
struct Rc {
    char* p;  // src: GUESS (high)
    __forceinline Rc(char* q /* src: GUESS (high) */) : p(q) {
        if (q) _InterlockedIncrement((volatile long*)&((Struct_p_a0_7*)q)->unk08[0]);
    }
    __forceinline ~Rc() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void BSTArrayBase_MoveItems(void*, long long, unsigned, unsigned, unsigned, int);  // 140ce0980
extern "C" float DAT_1417f4248;
extern "C" void* DAT_143250828;
extern "C" void Actor_PushNotifyRefLocked(void*, void*);  // 1407c5ee0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" void sub_1407265a0(void*);
BSA33_DEFINE_REFG20()
extern "C" void ActorKnowledge_ReleaseEntries(void*);  // 1407c48b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" void ActorKnowledge_UpdateDetectionListeners(void* p);  // 1407c4340
extern "C" unsigned int DAT_143250820;
extern "C" void* DAT_143250810;
namespace {
// Struct_1407c4090_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c4090_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407c4090_vtbl) == 0x10, "Struct_1407c4090_vtbl layout");
}
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}

// sub_14071e230  name: `anonymous namespace'::HandleDetection  // src: LE_MAP (?HandleDetection@?A0xd0b24259@@YA_NPAVActorKnowledge@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_14071e230: AI package / combat / dialogue interaction handler between two handle-resolved actors.
bool ActorKnowledge::ProcessInteraction() {
    SKD_FN(14071e230);
    bool result = true;
    if (!ProcessLists_pInstance[1])
        return result;

    unsigned ownerHandle = this->owner;  // src: GUESS (high)
    RefGuard ownerRef;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&ownerHandle, &ownerRef.p);  // src: GUESS (low)

    unsigned targetHandle = this->target;  // src: GUESS (high)
    RefGuard targetRef;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &targetRef.p);  // src: GUESS (low)

    Actor* targetActor = (Actor*)(targetRef.p);  // src: GUESS (medium)
    Actor* ownerActor = (Actor*)(ownerRef.p);  // src: GUESS (medium)

    if (!ownerActor || !targetActor || (int)ownerActor->Actor::GetProcessLevel() != 0 ||
        ownerActor->IsDead(0)) {
        result = false;
    } else if (ownerActor->IsInteractionVetoedByCrime((PlayerCharacter*)targetActor)) {
        AIProcess* aiPkg = targetActor->currentProcess;  // src: GUESS (low)
        if (aiPkg)
            AIProcess_SetEndAlarm((char*)aiPkg, 0);
        ownerActor->InitiateAlarm(0, 0, 0, g_pPlayer);
        result = false;
    } else if (CheckShouldAggro(ownerActor, targetActor) &&
               (uint8_t)AIProcess_EnterCombat((AIProcess*)(*(long long*)&ownerActor->currentProcess), ownerActor, targetActor, 0)) {
        result = false;
    } else {
        if (CheckShouldHelp(ownerActor, targetActor)) {
            AIProcess* procBits = (AIProcess*)(*(long long*)&ownerActor->currentProcess);  // src: GUESS (low)
            Struct_140818d00* combatGroup = (Struct_140818d00*)(targetActor->GetCombatGroup());  // src: GUESS (low)
            if ((uint8_t)AIProcess_EnterCombat(procBits, ownerActor, 0, combatGroup)) {
                result = false;
                goto done;
            }
        }
        if (ownerActor->IsValidCombatTarget(targetActor)) {
            bool inCombat = ownerActor->IsInCombat();  // src: GUESS (medium)
            AIProcess* procPtr = (AIProcess*)(*(char**)&ownerActor->currentProcess);  // src: GUESS (medium)
            if (!inCombat) {
                Struct_14071e230_aiProc* aiProc = (Struct_14071e230_aiProc*)AIProcess_GetRunOncePackage((char*)procPtr);  // src: GUESS (medium)
                if (!aiProc || aiProc->packType != 0x16 || aiProc->unk112 != 0 ||
                    Actor_GetActorAggression((char*)ownerActor) != 0 || Actor_GetActorConfidence(ownerActor) != 0) {
                    unsigned targetHandleCopy = this->target;  // src: GUESS (low)
                    Actor_InitiateAggroRadiusGuardPackage(ownerActor, &targetHandleCopy);
                } else {
                    unsigned outHandle;  // src: GUESS (low)
                    unsigned* handleOut = targetActor->GetHandle(&outHandle);  // src: GUESS (low)
                    Actor_AddUniqueToFormArray((char*)aiProc, (int*)handleOut);
                }
                result = false;
                goto done;
            }
            if ((uint8_t)AIProcess_EnterCombat(procPtr, ownerActor, targetActor, 0)) {
                result = false;
                goto done;
            }
        }
        if (CheckShouldSpectate(ownerActor, targetActor)) {
            CombatManager_AddSpectatorForCombatGroup(pCombatManager, ownerActor, targetActor);
            result = false;
        } else if (CheckShouldWarnToLeave(ownerActor, targetActor)) {
            BGSPkgDataLocation locData((char*)targetActor->parentCell);
            Actor_InitiateWarnToLeavePackage(ownerActor, targetActor, &locData);
            result = false;
        } else if (CheckShouldCallTrespassAlarm(ownerActor, targetActor)) {
            char* ownerVtbl = *(char**)ownerActor;  // src: GUESS (low)
            TrespassPackage* r = (TrespassPackage*)ExtraDataList_GetTrespassPackage(&targetActor->extraList);  // src: GUESS (low)
            ((void (*)(char*, void*))((const Actor_vtbl*)ownerVtbl)->InitiateTresPassPackage)((char*)ownerActor, r);
            result = false;
        } else if (CheckShouldAvoid(ownerActor, targetActor)) {
            if (!ownerActor->IsFleeing()) {
                float fleeDist = kFloat_Neg1;  // src: GUESS (low)
                ownerActor->InitiateFlee(targetActor, 0, true, true, nullptr, nullptr, fleeDist, fleeDist);
            }
            TESPackage* aiProc = AIProcess_GetPackageThatIsRunning((char*)ownerActor->currentProcess);  // src: GUESS (medium)
            if (aiProc && aiProc->packData.packType == 0x16) {
                unsigned outHandle;  // src: GUESS (low)
                unsigned* handleOut = BSPointerHandleManagerInterface_GetHandle(&outHandle, targetActor);  // src: GUESS (low)
                Actor_AddUniqueToFormArray((char*)aiProc, (int*)handleOut);
            }
            result = false;
        } else if (CheckShouldReactToDeadBody(ownerActor, targetActor)) {
            ownerActor->InitiateDeadReaction(targetActor);
            AIProcess* procVal = (AIProcess*)(*(__int64*)&ownerActor->currentProcess);  // src: GUESS (low)
            unsigned outHandle;  // src: GUESS (low)
            unsigned* handleOut = ((Actor*)targetActor)->GetActorHandle(&outHandle);  // src: GUESS (low)
            AIProcess_AddActorToDeadBodyArray(procVal, handleOut);
            result = false;
        }
    }

done:
    return result;
}

// sub_1407c3a80  name: ActorKnowledge::ActorKnowledge  // src: EXE (RTTI NiRefObject; stores vtbl_1417fffb8 as its own vptr)
// ActorKnowledge::ctor
void* ActorKnowledge::Construct_1407c3a80() {
    SKD_FN(1407c3a80);
    __assume(this != nullptr);
    ActorKnowledge_1407c3a80* knowledge = new ((void*)this) ActorKnowledge_1407c3a80();  // src: GUESS (high) placement-new target
    knowledge->f40 = 0;
    knowledge->f44 = 0xFF7FFFFFu;
    return knowledge;  // src: GUESS (low)
}

// sub_1407c3b20  name: ActorKnowledge::ActorKnowledge  // src: LE_MAP (??0ActorKnowledge@@QAE@PAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c3b20 -- ActorKnowledge constructor(this, refA, refB): NiRefObject base init (global object count
// bump), two member containers (+0x28, +0x38), and the handles of the two references at +0x10/+0x14.
long long* ActorKnowledge::Construct_1407c3b20(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */) {
    SKD_FN(1407c3b20);
    ActorKnowledge* self /* src: GUESS (medium) */ = this;
    *(long long*)self = (long long)vtbl_1417fffb8;
    self->_refCount = 0;
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));  // global object count bump
    *(long long*)self = (long long)vtbl_141937730;
    *(long long*)&self->owner = 0;
    self->factionFightReaction = 4;
    *(unsigned int*)&self->shouldAttackTargetTimeStamp.timeStamp = 0xff7fffff;
    self->detectionState = 0;
    long long* container0 = (long long*)&self->listeners;  // src: GUESS (medium) member container at +0x28
    void* volatile sp = container0;  // src: GUESS (low) address spill kept for the calls below
    try {
        BSTArrayHeapAllocator_ctor((char*)container0);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)((long long*)self + 7));
    } catch (...) { throw; }  // second member container at +0x38
    self->flags = 0;
    *(unsigned int*)&self->detectionQueuedTimeStamp.timeStamp = 0xff7fffff;
    int handleA;  // src: GUESS (medium) handle of refA
    int tmp;  // src: GUESS (low) out-parameter for the handle lookup
    if (refA == nullptr || (handleA = BSUntypedPointerHandle_16_10_hNull, (refA->_refCount & 0x3ff) != 0)) {
        BSPointerHandleManager_GetHandle(&tmp, refA);
        handleA = tmp;
    }
    self->owner = handleA;
    int handleB;  // src: GUESS (medium) handle of refB
    if (refB == nullptr || (handleB = BSUntypedPointerHandle_16_10_hNull, (refB->_refCount & 0x3ff) != 0)) {
        BSPointerHandleManager_GetHandle(&tmp, refB);
        handleB = tmp;
    }
    self->target = handleB;
    return (long long*)self;  // src: GUESS (low)
}

// sub_1407c3c10  name: ActorKnowledge::AddDetectionListener  // src: LE_MAP (?AddDetectionListener@ActorKnowledge@@QAEXPAVDetectionListener@@W4DETECTION_PRIORITY@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c3c10 -- register a listener object on this notifier: notify it via vf3, optionally (hookLevel != 0) run its vf2/vf4
// hook when the owner's timestamp is recent enough, add it to the listener array at +0x28 if absent, then reschedule via
// sub_1407c4580 with the next due time.
void ActorKnowledge::AddDetectionListener(char* listener /* src: GUESS (high) */, int hookLevel /* src: GUESS (low) */) {
    SKD_FN(1407c3c10);
    ((DetectionListener*)listener)->DetectionListenerAdded(this);
    char due = 0;  // src: GUESS (medium) (set once the hook path has been taken)
    if (hookLevel) {
        Rc owner((char*)this->detectionState);  // src: GUESS (medium) (keeps the owner's refcount held during the check)
        if (owner.p && (AITimer_fTimer - ((Struct_1407c3c10_owner_p*)owner.p)->timeStamp) < fPriorityThresholds[2 * (long long)hookLevel + 1]) {
            Rc me((char*)this);  // src: GUESS (medium) (holds this's refcount across the listener hook)
            hookLevel = ((DetectionListener*)listener)->DetectionUpdated(this);
            due = 1;
            if (!hookLevel) {
                ((DetectionListener*)listener)->DetectionListenerRemoved(this);
                return;
            }
        }
    }
    unsigned idx = 0xFFFFFFFF;  // index of listener in the array, or 0xFFFFFFFF if absent (src: GUESS (medium))
    unsigned n = this->listeners.size;  // src: GUESS (high)
    unsigned i = 0;  // scan cursor (src: GUESS (high))
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            unsigned k = i;  // src: GUESS (high)
            i++;
            idx = k;
            if (((char*)this->listeners.items[k]) != listener) idx = 0xFFFFFFFF;
        } while (i < n);
        if (idx == 0xFFFFFFFF) goto add;
    } else {
    add:
        BSTArray_NiPointer_PushBack_c4800(&this->listeners, listener);
    }
    {
        float t = AITimer_fTimer;  // current time; advanced by the hook interval when due (src: GUESS (medium))
        if (due) t = AITimer_fTimer + fPriorityThresholds[2 * (long long)hookLevel];
        unsigned bits;  // raw bits of t, passed to the scheduler (src: GUESS (high))
        memcpy(&bits, &t, 4);
        Actor_SetFloatAtF44IfUnsetAndNotifyProcess(this, bits);
    }
}

// sub_1407c3dc0  name: ActorKnowledge::RemoveDetectionListener  // src: LE_MAP (?RemoveDetectionListener@ActorKnowledge@@QAEXPAVDetectionListener@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c3dc0 -- BSTArray<NiPointer<T>>::Remove(obj): find obj, notify it (vfn 0x20 with the owner), release
// the stored reference and compact the array, then decrement the element count.
void ActorKnowledge::RemoveDetectionListener(long long* obj /* src: GUESS (medium) */) {
    SKD_FN(1407c3dc0);
    unsigned idx = 0xffffffff;  // src: GUESS (medium) -- index of obj, 0xffffffff while not found
    unsigned long long i = 0;  // src: GUESS (medium) -- scan index over the array
    if (this->listeners.size != 0) {
        unsigned nx;  // src: GUESS (low) -- next scan index
        do {
            if (idx != 0xffffffff) goto found;
            idx = i;
            if (((long long**)this->listeners.data)[i] != obj) idx = 0xffffffff;
            nx = (unsigned)i + 1;
            i = nx;
        } while (nx < *(unsigned*)((char*)this + offsetof(ActorKnowledge, listeners.size)));
        if (idx != 0xffffffff) {
        found:
            ((DetectionListener*)obj)->DetectionListenerRemoved(this);
            unsigned rem = (this->listeners.size) - idx - 1;  // src: GUESS (low) -- elements after idx
            unsigned n = 1;  // src: GUESS (low) -- number of slots to shift, capped by rem
            if (rem < n) n = rem;
            {
                Ref8 g(((char**)this->listeners.data)[(unsigned long long)idx]);  // src: GUESS (medium) -- releases the removed reference
            }
            BSTArrayBase_MoveItems(&this->listeners.size, ((long long)this->listeners.data), idx, (this->listeners.size) - n, n, 8);
            (*(int*)&this->listeners.size) = (this->listeners.size) + -1;
        }
    }
}

// sub_1407c4580  name: Actor::SetFloatAtF44IfUnsetAndNotifyProcess  // src: GUESS (confidence: medium) (sentinel check, register with manager, poke AIProcess at +0xf8)
// sub_1407c4580 -- (this, value): when the float at +0x44 still holds the -FLT_MAX "unset" sentinel, store the
// value there, register this with the manager (sub_1407c5ee0(DAT_143250828, this)), fetch the owner reference at
// +0x14 and, if it has a process object (+0xf8), poke it via sub_1407265a0; drop the ref.
void ActorKnowledge::SetFloatAtF44IfUnsetAndNotifyProcess(unsigned newValue /* src: GUESS (medium) */) {
    SKD_FN(1407c4580);
    if (this->detectionQueuedTimeStamp.timeStamp == kFloat_NegMax) {
        *(unsigned*)&this->detectionQueuedTimeStamp.timeStamp = newValue;
        Actor_PushNotifyRefLocked(pDetectionManager, this);
        RefG20 ownerRef;  // src: GUESS (medium) owner reference fetched from +0x14
        ownerRef.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->target, &ownerRef.p);
        if (ownerRef.p != 0 && ((Struct_1407c4580_ownerRef_p*)ownerRef.p)->currentProcess != 0)
            sub_1407265a0((void*)((Struct_1407c4580_ownerRef_p*)ownerRef.p)->currentProcess);
    }
}

// sub_1407c49d0  name: ActorKnowledge::~ActorKnowledge  // src: COMMONLIB (vtable slot 0x0: ~ActorKnowledge() override)
// sub_1407c49d0: NiRefObject-style dtor (release member at +0x28, drop ref at +0x20, reset vtable, optional sized delete 0x48), returns this
ActorKnowledge* ActorKnowledge::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1407c49d0);
    ActorKnowledge_ReleaseEntries(&this->listeners);
    DetectionState* refObj = this->detectionState;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
        refObj->DeleteThis();
    }
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));
    if (freeMemory & 1) {
        operator_delete_sized(this, 0x48);
    }
    return this;
}

// sub_1407c3f20  name: ActorKnowledge::UpdateQueuedDetectionListeners  // src: LE_MAP (?UpdateQueuedDetectionListeners@ActorKnowledge@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void ActorKnowledge::UpdateQueuedDetectionListeners() {
    SKD_FN(1407c3f20);
    try {
        unsigned int entryIndex = 0;  // src: GUESS (medium) loop index over global entries
        unsigned int entryCount = g_ActorKnowledge_UpdateQueuedDetectionListeners_BSTArrayBase;  // src: GUESS (medium) count of global entries
        if (entryCount) {
            do {
                // sub_1407c4340 is ActorKnowledge::UpdateDetectionListeners
                ActorKnowledge_UpdateDetectionListeners(((void**)g_pNiRefObject)[entryIndex]);
                entryIndex++;
                entryCount = g_ActorKnowledge_UpdateQueuedDetectionListeners_BSTArrayBase;
            } while (entryIndex < entryCount);
        }
        void** entries = (void**)g_pNiRefObject;  // src: GUESS (medium) pointer to the global entry array
        if (entries) {
            if (entryCount) {
                do {
                    NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium) refcounted entry
                    if (entry) {
                        // refcount lives at +8; the last release calls the object's slot at +8
                        if (_InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                            entry->DeleteThis();
                    }
                    entries++;
                    entryCount--;
                } while (entryCount);
            }
            g_ActorKnowledge_UpdateQueuedDetectionListeners_BSTArrayBase = 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_1407c4090  name: ActorKnowledge::ReleaseDetectionState  // src: GUESS (confidence: medium) (nulls the +0x20 pointer, then atomically decrements its refcount and calls the destructor slot at ze)
// Clears and releases the refcounted object pointer at +0x20.
void ActorKnowledge::ReleaseDetectionState() {
    SKD_FN(1407c4090);
    DetectionState* obj = this->detectionState;
    if (obj) {
        this->detectionState = nullptr;
        if (_InterlockedExchangeAdd(&*(volatile long*)&obj->_refCount, -1) == 1) {
            obj->DeleteThis();
        }
    }
}
