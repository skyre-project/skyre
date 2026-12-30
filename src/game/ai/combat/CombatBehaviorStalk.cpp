// CombatBehaviorStalk: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorStalk.h
#include "types/CombatBehaviorStalk.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/CombatTrackTargetAimController.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/CombatBehaviorThread.h"
#include "types/Struct_140898650.h"
#include "types/CombatBehaviorContext.h"
#include "types/CombatPathT.h"
#include <stddef.h>
#include <new>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "ref_release.h"
#include "types/CombatPath.h"

namespace {
// Struct_140898650_controller: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140898650_controller {
    unsigned char _pad_0[0x20];
    char* threadContext;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140898650_ctrl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140898650_ctrl {
    unsigned char _pad_0[0x2C];
    unsigned char flags;  // 2C  src: GUESS (medium)
};
}
namespace {
// Struct_140898650_ctx_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_140898650_ctx_b {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
}
namespace {
// Struct_140898650_unk158_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_140898650_unk158_b {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}
namespace {
// Struct_1408984c0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408984c0_q {
    unsigned char _pad_0[0x20];
    void* targetInfo;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408984c0_q) == 0x28, "Struct_1408984c0_q layout");
// Struct_1408984c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408984c0_p {
    unsigned char _pad_0[0x158];
    Struct_1408984c0_q* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408984c0_p) == 0x160, "Struct_1408984c0_p layout");
}

namespace {
struct Struct_1408984c0_p;
struct Struct_1408984c0_q;
}
namespace {
// Struct_1408984c0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408984c0_tls {
    unsigned char _pad_0[0x6A0];
    Struct_1408984c0_p* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408984c0_tls) == 0x6A8, "Struct_1408984c0_tls layout");
}
namespace {
}
extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_14324430c;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct Actor;
struct MemoryManager;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" float CombatAIFormulas_CalcStalkTime(Actor* actor);  // 1408f20f0
extern "C" float DAT_1420a1f00;
namespace {
// Struct_140898650_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140898650_unk158 {
    unsigned char _pad_0[0x20];
    unsigned char threadContext[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140898650_unk158) == 0x28, "Struct_140898650_unk158 layout");
}
namespace {
// Struct_140898650_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140898650_data {
    unsigned char _pad_0[0x19C];
    float minDist;                       // 19C  src: GUESS (low)
    float time;                       // 1A0  src: GUESS (low)
    unsigned char _pad_1A4[0x4];
};
static_assert(sizeof(Struct_140898650_data) == 0x1A8, "Struct_140898650_data layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool CombatController_SetupPath(CombatBehaviorContext* self, float slotValue);  // 140563320
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(Actor* a, Actor* b);  // 14086a730
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** slot, volatile long* newObj);  // 140887e20
extern "C" bool CombatBehaviorContextFlankingMovement_CheckShouldStop(__int64 self, float range);  // 140896e80
extern "C" __int64 sub_14089da50(void);
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void NiPointerAssign_d9500(void* self, void* rhs);  // 1408d9500
extern "C" CombatPathT* CombatPathUtilities_CreatePath_ecc80(Actor* a1, long long a2, float a3, int a4);  // 1408ecc80
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_14195a878[];
extern "C" float DAT_1420a2338;
extern "C" float DAT_1420a2368;
extern "C" volatile long DAT_14331c620;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct HandlePair {
    unsigned handle;
    char* ptr;
};

struct HandleGuard {
    char* ref;
    char* ptr;

    __forceinline HandleGuard(HandlePair& hp) : ref(nullptr) {
        if (hp.handle) {
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&hp.handle, &ref);
            ptr = ref;
        } else {
            ptr = hp.ptr;
        }
    }

    __forceinline ~HandleGuard() {
        if (ref) {
            volatile long* rc = reinterpret_cast<volatile long*>(ref + 0x20);
            if (((_InterlockedExchangeAdd(rc + 2, -1) - 1) & 0x3FF) == 0) {
                ((void (*)(void*))((const BSHandleRefObject_vtbl*)(*((uintptr_t*)(rc))))->DeleteThis)(  // class: GUESS (confidence: medium) (read, not recorded)
                    const_cast<long*>(rc));
            }
        }
    }
};

struct NiRefBase {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;

    __forceinline NiRefBase() {
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
};

namespace {
// Struct_140898650_SpeedController_tls: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140898650_SpeedController_tls {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_140898650_SpeedController_tls) == 0x160, "Struct_140898650_SpeedController_tls layout");
}

struct SpeedController : NiRefBase {
    uint32_t handle;
    float startTime;
    float endTime;
    uint32_t maxVal;
    uint64_t state;
    uint64_t unk28;

    static void* operator new(size_t sz) noexcept {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SpeedController(float t) {
        float dur = fCombatFlankingStalkRange;
        Struct_140898650_SpeedController_tls* tls = (Struct_140898650_SpeedController_tls*)tls_currentThread;
        char* ctx = ((Struct_140898650_unk158_b*)tls->unk158)->unk20;
        uint32_t h = ((Struct_140898650_ctx_b*)ctx)->unk2C;
        vftable = vtbl_14195a878;
        handle = h;
        startTime = t;
        endTime = dur + t;
        maxVal = 0x7F7FFFFFu;
        state = 3;
        unk28 = 0;
    }
};

}
struct BGSSaveGameBuffer;
namespace {
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream /* src: GUESS (medium) */);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408984c0  name: CombatBehaviorStalk::Enter  // src: LE_MAP (?Enter@CombatBehaviorStalk@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 CombatBehaviorStalk::Enter() {
    SKD_FN(1408984c0);
    CombatBehaviorStalk* self /* src: GUESS (medium) */ = this;
    Struct_1408984c0_tls* tls = (Struct_1408984c0_tls*)*(char**)(__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8);  // src: GUESS (medium)
    Struct_1408984c0_p* p = tls->currentThread;  // src: GUESS (low)
    Struct_1408984c0_q* q = p->controller;  // src: GUESS (low)
    CombatController* targetInfo = (CombatController*)q->targetInfo;  // src: GUESS (low)
    CombatTrackTargetAimController* found = 0;  // src: GUESS (low)
    unsigned formId;  // src: GUESS (low)
    Actor* payload;  // src: GUESS (low) [retyped payload -> Actor: GUESS (confidence: medium), read off the code]
    // splitlocal_fix: retail stack record rsp+0x48..0x58 {payloadFormId +0x0, payloadPtr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x8 + 0x10];
    using slf_v13_t0 = unsigned;
    slf_v13_t0& payloadFormId = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);
    static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: payloadFormId overruns its retail slot");
    using slf_v13_t1 = __int64;
    slf_v13_t1& payloadPtr = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x8);
    static_assert(sizeof(slf_v13_t1) <= 0x8, "splitlocal_fix: payloadPtr overruns its retail slot");
    char* handleOut[2];  // src: GUESS (low)
    if (targetInfo->cacheCount) {
        payload = targetInfo->cachedAttacker;
        formId = 0;
    } else {
        formId = targetInfo->attackerHandle;
        payload = 0;
    }
    payloadFormId = formId;
    payloadPtr = (__int64)payload;
    handleOut[0] = 0;
    if (formId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&payloadFormId, handleOut);
        payload = (Actor*)handleOut[0];
    }
    handleOut[1] = (char*)payload;
    float score = CombatAIFormulas_CalcStalkTime(payload);  // src: GUESS (medium)
    self->stalkTimer = AITimer_fTimer;  // timestamp
    self->stalkTimerTargetTime = score;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatTrackTargetAimController* obj = (CombatTrackTargetAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (obj)
        found = obj->Construct(targetInfo, 2, fCombatCloseRangeTrackTargetDistance, 0);
    NiRefObject* oldRef = (NiRefObject*)self->aimController;  // src: GUESS (medium)
    if ((volatile long*)oldRef != (volatile long*)found) {
        if (found)
            _InterlockedIncrement((volatile long*)&found->_refCount);
        self->aimController = found;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    __int64 vcallResult = (*(__int64 (**)(char*))(*(char**)self->aimController + 0x40))((char*)self->aimController);  // src: GUESS (low)
    if (handleOut[0]) {
        char* header = handleOut[0] + 0x20;  // src: GUESS (low)
        if ((_InterlockedDecrement((volatile long*)(handleOut[0] + 0x28)) & 0x3ff) == 0)
            return ((long long (*)(char*))(*(const NiRefObject_vtbl**)header)->DeleteThis)(header);
    }
    return vcallResult;  // src: GUESS (low)
}

// sub_140898650  name: CombatBehaviorStalk::Update  // src: LE_MAP (matched by hand, confidence: high: vtable slot of the function that jumps to it; CombatBehaviorStalk::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorStalk> jumps to it)
// sub_140898650: updates or creates the combat approach target speed controller
void CombatBehaviorStalk::Update() {
    SKD_FN(140898650);
    volatile long** ctrlSlot /* src: GUESS (medium) */ = (volatile long**)this;
    Struct_140898650* tlsA = (Struct_140898650*)tls_currentThread;  // src: GUESS (medium)
    CombatBehaviorContext* rootCtx = (CombatBehaviorContext*)*reinterpret_cast<char**>((char*)((Struct_140898650_unk158*)tlsA->activeBehavior)->threadContext);  // src: GUESS (medium)

    HandlePair pairA;  // src: GUESS (medium)
    if (rootCtx->state) {
        pairA.ptr = (char*)rootCtx->cachedAttacker;
        pairA.handle = 0;
    } else {
        pairA.handle = rootCtx->attackerHandle;
        pairA.ptr = nullptr;
    }

    HandleGuard guardA(pairA);  // src: GUESS (medium)
    Actor* actor = (Actor*)(guardA.ptr);
    uint32_t stateBits = *reinterpret_cast<uint32_t*>((char*)&actor->actorState1) >> 28;

    bool skip = CombatBehavior_CheckTargetChanged();
    float elapsed = (*(float*)&AITimer_fTimer) - reinterpret_cast<float*>(ctrlSlot)[2];  // src: GUESS (low)
    if (skip || elapsed > fCombatFlankingStalkTimeMax ||
        (elapsed > reinterpret_cast<float*>(ctrlSlot)[3] && (!stateBits || (stateBits - 4u) <= 1u))) {
        CombatBehaviorThread_Ascend(tls_currentThread);
        return;
    }

    CombatBehaviorContext* ctx = (CombatBehaviorContext*)((Struct_140898650_controller*)(*reinterpret_cast<char**>(&((CombatBehaviorThread*)tls_currentThread)->controller)))->threadContext;
    Struct_140898650_data* data = (Struct_140898650_data*)ctx->unk10;
    float curTime = data->time;

    if (*ctrlSlot) {
        CombatPath_Update(reinterpret_cast<char*>(const_cast<long*>(*ctrlSlot)));
        volatile long* ctrl = *ctrlSlot;  // src: GUESS (medium)
        uint32_t ctrlState = static_cast<uint32_t>(ctrl[5]) - 1u;  // src: GUESS (low)
        bool release = false;
        if (ctrlState <= 2u &&
            (((Struct_140898650_ctrl*)(reinterpret_cast<uintptr_t*>(const_cast<long*>(ctrl))[6]))->flags & 1) != 0 &&
            CombatBehaviorContextFlankingMovement_CheckShouldStop(sub_14089da50(), data->time)) {
            ctrl = *ctrlSlot;
            release = true;
        } else {
            ctrl = *ctrlSlot;
            if (static_cast<uint32_t>(ctrl[5]) - 1u > 2u) {
                release = true;
            }
        }
        if (release && ctrl) {
            *ctrlSlot = nullptr;
            if (_InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
                ((NiRefObject*)ctrl)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    } else {
        HandlePair pairB;  // src: GUESS (medium)
        if (ctx->state) {
            pairB.ptr = (char*)ctx->cachedTarget;
            pairB.handle = 0;
        } else {
            pairB.handle = ctx->targetHandle;
            pairB.ptr = nullptr;
        }

        HandleGuard guardB(pairB);  // src: GUESS (medium)
        Actor* target = (Actor*)(guardB.ptr);
        float minDist = data->minDist;
        if (CombatUtilities_CalculateDistanceSquared_6a730(actor, target) >= (minDist * minDist) && CombatController_SetupPath(ctx, curTime)) {
            volatile long* newCtrl = reinterpret_cast<volatile long*>(  // src: GUESS (medium)
                CombatPathUtilities_CreatePath_ecc80(actor, reinterpret_cast<long long>((char*)target), curTime, 2));
            BSTSmartPointer_CombatPath_Set(ctrlSlot, newCtrl);
            SpeedController* speedCtrl = new SpeedController(curTime);  // src: GUESS (medium)
            NiPointerAssign_d9500(const_cast<long*>(*ctrlSlot), speedCtrl);
            uintptr_t subObj = ((unsigned long long (*)(volatile long*))(*(const CombatPath_vtbl**)(*ctrlSlot))->GetRequest)(*ctrlSlot);  // class: RECORDED (memory, call not seen)
            uint8_t* flags = (uint8_t*)(subObj + 0x83);  // src: GUESS (low)
            *flags = (*flags & 0xFEu) | 2u;
            CombatPath_Start(reinterpret_cast<long long*>(const_cast<long*>(*ctrlSlot)));
        }
    }
}

// sub_1408989e0  name: CombatBehaviorStalk::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorStalk@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408989e0: calls sub_140736e90(self+8, stream), then sub_140854fa0 on the two object pointers at self+0 and self+0x10 (tail call).
void CombatBehaviorStalk::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408989e0);
    CombatBehaviorStalk* self = this;
    AITimer_SaveGame(&self->stalkTimer, stream);
    CombatObject_Save(stream, self->path);
    CombatObject_Save(stream, self->aimController);
}

// sub_140898a20  name: CombatBehaviorStalk::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorStalk@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 8.2)
void* CombatBehaviorStalk::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140898a20);
    CombatBehaviorStalk* slots /* src: GUESS (medium) */ = this;
    CombatProjectileAimController* newFirst;  // src: GUESS (medium)
    NiRefObject* oldFirst;  // src: GUESS (medium)
    CombatProjectileAimController* newSecond;  // src: GUESS (medium)
    volatile long* oldSecond;  // src: GUESS (medium)

    AITimer_LoadGame(&slots->stalkTimer, stream);
    newFirst = ReadTaggedObject_55090(stream);
    oldFirst = (NiRefObject*)slots->path;
    if (slots->path != newFirst) {
        // take a reference on the new object before releasing the old one
        if (newFirst)
            _InterlockedIncrement((volatile long*)&newFirst->_refCount);
        slots->path = newFirst;
        if (oldFirst && _InterlockedExchangeAdd((volatile long*)&oldFirst->_refCount, -1) == 1)
            oldFirst->DeleteThis();
    }
    newSecond = ReadTaggedObject_55090(stream);  // src: GUESS (low)
    oldSecond = (volatile long*)slots->aimController;
    if ((void*)oldSecond != newSecond) {
        if (newSecond)
            _InterlockedIncrement((volatile long*)&newSecond->_refCount);
        slots->aimController = newSecond;
        if (oldSecond) {
            if (_InterlockedExchangeAdd(oldSecond + 2, -1) == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldSecond)->DeleteThis)(oldSecond);
        }
    }
    return newSecond;  // src: GUESS (low)
}
