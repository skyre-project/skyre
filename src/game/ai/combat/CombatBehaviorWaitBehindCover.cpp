// CombatBehaviorWaitBehindCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorWaitBehindCover.h
#include "types/CombatBehaviorWaitBehindCover.h"
#include "types/IMovementState.h"
#include "types/Actor.h"
#include "types/Struct_14087fad0.h"
#include "types/CombatPathT.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/CombatPath.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"

namespace {
// Struct_1408d42a0_unk158_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408d42a0_unk158_b {
    unsigned char _pad_0[0x20];
    void* combatController;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408d42a0_newObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408d42a0_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1408d42a0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d42a0_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d42a0_unk158) == 0x28, "Struct_1408d42a0_unk158 layout");
}
namespace {
// Struct_1408d42a0_tlsBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d42a0_tlsBlock {
    unsigned char _pad_0[0x128];
    unsigned char contextSlot[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* behaviorContext;                       // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d42a0_tlsBlock) == 0x160, "Struct_1408d42a0_tlsBlock layout");
}
namespace {
// Struct_1408d42a0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d42a0_currentThread {
    unsigned char _pad_0[0x158];
    char* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d42a0_currentThread) == 0x160, "Struct_1408d42a0_currentThread layout");
}
namespace {
// Struct_1408d42a0_slotPtr_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408d42a0_slotPtr::unk00; class not known)
struct Struct_1408d42a0_slotPtr_unk00 {
    unsigned char _pad_0[0x6C];
    float unk6C;  // 6C
    unsigned char _pad_70[0x24];
    unsigned char unk94[0x4];  // 94  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d42a0_slotPtr_unk00) == 0x98, "Struct_1408d42a0_slotPtr_unk00 layout");
}
namespace {
// Struct_1408d42a0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d42a0_slotPtr {
    Struct_1408d42a0_slotPtr_unk00* coverLocation;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d42a0_slotPtr) == 0x8, "Struct_1408d42a0_slotPtr layout");
}
namespace {
}
namespace {
// Struct_1408d42a0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d42a0_target {
    unsigned char _pad_0[0x4C];
    float directionX;                        // 4C  src: GUESS (medium)
    float directionY;                        // 50  src: GUESS (medium)
    float directionZ;                        // 54  src: GUESS (medium)
    unsigned char _pad_58[0x20];
    float positionX;                        // 78  src: GUESS (medium)
    float positionY;                        // 7C  src: GUESS (medium)
    float positionZ;                        // 80  src: GUESS (medium)
    unsigned char _pad_84[0x10];
    unsigned int flags;  // 94  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d42a0_target) == 0x98, "Struct_1408d42a0_target layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatController_ForceStance(char* a, unsigned char b);  // 140561bf0
extern "C" void* CombatAimController_ctor_09ee0(void* self, void* a2, int a3);  // 140809ee0
extern "C" void CombatAimController_SetAim(void* self, float* a2);  // 14080a250
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" CombatPathT* CombatPathUtilities_CreatePath_eca50(char* a1, float* a2, float f, unsigned a4);  // 1408eca50
extern "C" float sub_1408f2220(void* self);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" float DAT_1419675c0;
extern "C" float DAT_1420a2698;
extern "C" float DAT_14324430c;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct HandlePair {
    unsigned handle;
    char* ptr;
};

struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)rc)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ArraySlice {
    char** data;
    unsigned offset;
    unsigned pad;
};

struct AllocObj {
    char data[0x48];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj(void* a2, int a3) {
        CombatAimController_ctor_09ee0(this, a2, a3);
    }
};

}
namespace {
// Struct_1408d4560_held: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d4560_held {
    unsigned char _pad_0[0x14];
    int state;  // 14  src: GUESS (low) (field of CombatPath)
};
static_assert(sizeof(Struct_1408d4560_held) == 0x18, "Struct_1408d4560_held layout");
}
// Opaque_1408d4560_blk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d4560_blk;
namespace {
}
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" unsigned int DAT_14369a278;
namespace {
__forceinline char* tls_blk() {
    unsigned int idx = g_tls_index;
    char** tlsp = (char**)__readgsqword(0x58);
    return *(char**)(tlsp[idx] + 0x6a0);
}
}
struct BGSSaveGameBuffer;
namespace {
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408d42a0  name: CombatBehaviorWaitBehindCover::Enter  // src: LE_MAP (?Enter@CombatBehaviorWaitBehindCover@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructs sub_1408d42a0 (SkyrimSE.exe 1.7.104.0)
void CombatBehaviorWaitBehindCover::Enter() {
    SKD_FN(1408d42a0);
    CombatBehaviorWaitBehindCover* outRef /* src: GUESS (low) */ = this;
    Struct_1408d42a0_tlsBlock* tlsBlock = (Struct_1408d42a0_tlsBlock*)tls_currentThread;  // src: GUESS (medium)
    Struct_14087fad0* aiState = (Struct_14087fad0*)((Struct_1408d42a0_unk158*)tlsBlock->behaviorContext)->combatController;  // src: GUESS (low)
    HandlePair hp;  // src: GUESS (medium)
    if (aiState->cacheCount) {
        hp.ptr = (char*)aiState->unkD0;
        hp.handle = 0;
    } else {
        hp.handle = aiState->unk28;
        hp.ptr = nullptr;
    }

    RefGuard guard;  // src: GUESS (medium)
    guard.p = nullptr;
    Actor* ptr = (Actor*)hp.ptr;  // src: GUESS (medium)
    if (hp.handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &guard.p);
        ptr = (Actor*)guard.p;
        tlsBlock = (Struct_1408d42a0_tlsBlock*)tls_currentThread;
    }

    Struct_1408d42a0_slotPtr* slotPtr;  // src: GUESS (medium)
    {
        ArraySlice slice = *(ArraySlice*)tlsBlock->contextSlot;  // src: GUESS (medium)
        if (slice.data)
            slotPtr = (Struct_1408d42a0_slotPtr*)(*slice.data + slice.offset);
        else
            slotPtr = nullptr;
    }

    Struct_1408d42a0_target* target = (Struct_1408d42a0_target*)slotPtr->coverLocation;  // src: GUESS (low)
    if ((unsigned char)(target->flags >> 2) & 1) {
        float pos[4];  // src: GUESS (medium)
        pos[0] = target->positionX;
        pos[1] = target->positionY;
        pos[2] = target->positionZ;
        char* subObj = (char*)&static_cast<ActorState&>(*ptr);  // src: GUESS (low)
        pos[2] += ((IMovementState*)subObj)->DoGetLookingHeight();  // class: GUESS (confidence: medium) (read, not recorded)

        Struct_1408d42a0_target* cur = (Struct_1408d42a0_target*)slotPtr->coverLocation;  // src: GUESS (medium)
        float scale = fCombatCoverWaitLookOffsetDistance;  // src: GUESS (low)
        float dz = scale * cur->directionZ;  // src: GUESS (low)
        float dy = scale * cur->directionY;  // src: GUESS (low)
        float dx = scale * cur->directionX;  // src: GUESS (low)
        pos[0] -= dx;
        pos[1] -= dy;
        pos[2] -= dz;

        char* newObj = (char*)new AllocObj(((Struct_1408d42a0_unk158_b*)(((Struct_1408d42a0_currentThread*)tls_currentThread)->behaviorContext))->combatController, 3);  // src: GUESS (medium)
        NiRefObject* oldObj = (NiRefObject*)outRef->aimController;  // src: GUESS (medium)
        if (((char*)oldObj) != newObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)&((Struct_1408d42a0_newObj*)newObj)->refCount[0]);
            outRef->aimController = newObj;
            if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                oldObj->DeleteThis();
        }

        CombatAimController_SetAim(outRef->aimController, pos);

        CombatPathT* newRef = CombatPathUtilities_CreatePath_eca50((char*)ptr, &slotPtr->coverLocation->unk6C, kFloat_Neg1_copy2, 1);  // src: GUESS (medium)
        NiRefObject* oldRef = (NiRefObject*)outRef->path;  // src: GUESS (medium)
        if (((char*)oldRef) != (char*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->_refCount);
            outRef->path = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }

        CombatPath_Start((long long*)outRef->path);
    }

    float f = sub_1408f2220(ptr);  // src: GUESS (low)
    outRef->waitTimer.startTime = AITimer_fTimer;
    outRef->waitTimer.targetTime = f;
    if (*(char*)&slotPtr->coverLocation->unk94 & 1) {
        CombatController_ForceStance(*(char**)&((Struct_1408d42a0_unk158_b*)(((Struct_1408d42a0_currentThread*)tls_currentThread)->behaviorContext))->combatController, 1);
    }
}

// sub_1408d4560  name: CombatBehaviorWaitBehindCover::Update  // src: LE_MAP (?Update@CombatBehaviorWaitBehindCover@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 5.4 above the next one)
// sub_1408d4560: refcounted-slot state update with TLS-slot dispatch (size 225)
void CombatBehaviorWaitBehindCover::Update() {
    SKD_FN(1408d4560);
    CombatBehaviorWaitBehindCover* self /* src: GUESS (high) */ = this;
    CombatPath* ref = (CombatPath*)self->path;  // src: GUESS (medium) refcounted slot at +8
    if (ref) {
        ref->Update();
        NiRefObject* held = (NiRefObject*)self->path;  // src: GUESS (medium) same slot, re-read after call
        int state = ((Struct_1408d4560_held*)held)->state;  // src: GUESS (medium) state field
        if (state == 5) {
            Opaque_1408d4560_blk* blk = (Opaque_1408d4560_blk*)tls_blk();  // src: GUESS (medium) TLS block
            CombatBehaviorThread_SetStatus(blk, (char*)1);
            CombatBehaviorThread_Ascend(blk);
        } else if ((unsigned int)(state - 1) > 2) {
            if (held) {
                self->path = 0;
                // release the held ref; free when the count drops to zero
                if (_InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
                    held->DeleteThis();
            }
            int saved = *(int*)&self->waitTimer.targetTime;  // src: GUESS (medium) timestamp-like field
            *(unsigned int*)&self->waitTimer.startTime = (*(unsigned int*)&AITimer_fTimer);
            *(int*)&self->waitTimer.targetTime = saved;
        }
    } else {
        // elapsed time since stored stamp, compared against the threshold at +0x14
        float d = *(float*)&(*(unsigned int*)&AITimer_fTimer) - self->waitTimer.startTime;  // src: GUESS (medium)
        if (d > self->waitTimer.targetTime)
            CombatBehaviorThread_Ascend(tls_blk());
    }
}

// sub_1408d4690  name: CombatBehaviorWaitBehindCover::SaveGame  // src: FO4_PDB (?SaveGame@CombatBehaviorWaitBehindCover@@QEBAXPEAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 3.6)
// sub_1408d4690: calls sub_140736e90(self+0x10, stream), then sub_140854fa0(stream, self[1]) and tail-calls sub_140854fa0(stream, self[0]).
void CombatBehaviorWaitBehindCover::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d4690);
    CombatBehaviorWaitBehindCover* self = this;
    AITimer_SaveGame(&self->waitTimer.startTime, stream);
    CombatObject_Save(stream, self->path);
    CombatObject_Save(stream, self->aimController);
}

// sub_1408d46d0  name: CombatBehaviorWaitBehindCover::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorWaitBehindCover@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 7.0)
void* CombatBehaviorWaitBehindCover::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d46d0);
    CombatBehaviorWaitBehindCover* owner /* src: GUESS (medium) */ = this;
    CombatBehaviorWaitBehindCover* self = owner;  // src: GUESS (medium)
    AITimer_LoadGame(&self->waitTimer.startTime, stream);
    CombatProjectileAimController* newSourceA = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldA = (volatile long*)self->path;  // src: GUESS (medium)
    if ((void*)oldA != (void*)newSourceA) {
        if (newSourceA)
            _InterlockedIncrement((volatile long*)(&newSourceA->_refCount));
        self->path = newSourceA;
        // Release the previous refcounted object when this was its last reference.
        if (oldA && _InterlockedExchangeAdd(oldA + 2, -1) == 1)
            ((NiRefObject*)oldA)->DeleteThis();
    }
    CombatProjectileAimController* newSourceB = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldB = (volatile long*)self->aimController;  // src: GUESS (medium)
    if (self->aimController != (void*)newSourceB) {
        if (newSourceB)
            _InterlockedIncrement((volatile long*)(&newSourceB->_refCount));
        self->aimController = newSourceB;
        // Release the previous refcounted object when this was its last reference.
        if (oldB) {
            if (_InterlockedExchangeAdd(oldB + 2, -1) == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldB)->DeleteThis)(oldB);
        }
    }
    return newSourceB;  // src: GUESS (low)
}
