// CombatBehaviorSurround: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorSurround.h
#include "types/CombatBehaviorSurround.h"
#include "polymorphic_object.h"
#include "types/CombatPath.h"
#include "types/CombatController.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/CombatInventory.h"

namespace {
// Struct_1408835e0_newProc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408835e0_newProc {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1408835e0_rawTail: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408835e0_rawTail {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}
namespace {
// Struct_1408835e0_subObj_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408835e0_subObj_v {
    unsigned char _pad_0[0x83];
    signed char flags;  // 83  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408835e0_subObj_v) == 0x84, "Struct_1408835e0_subObj_v layout");
}
namespace {
struct Struct_1408835e0_combatState;
}
namespace {
// Struct_1408835e0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408835e0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408835e0_combatState* unk20;  // 20
};
static_assert(sizeof(Struct_1408835e0_unk158) == 0x28, "Struct_1408835e0_unk158 layout");
}
// CombatInventory in sub_1408835e0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1408835e0_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408835e0_subObj {
    unsigned char _pad_0[0xBA];
    unsigned short flags;  // BA  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408835e0_subObj) == 0xBC, "Struct_1408835e0_subObj layout");
}
namespace {
// Struct_1408835e0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408835e0_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _refCount[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatPath)
    void* unk38;                        // 38
    float targetX;                        // 40  src: GUESS (medium)
    float targetY;                        // 44  src: GUESS (medium)
    float targetZ;                        // 48  src: GUESS (medium)
    float midDist;                        // 4C  src: GUESS (low)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408835e0_newObj) == 0x58, "Struct_1408835e0_newObj layout");
}
namespace {
// Struct_1408835e0_actorMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408835e0_actorMgr {
    unsigned char _pad_0[0x158];
    Struct_1408835e0_unk158* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408835e0_actorMgr) == 0x160, "Struct_1408835e0_actorMgr layout");
}
namespace {
// Struct_1408835e0_combatState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408835e0_combatState {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned int handleA;                 // 28  src: GUESS (low)
    unsigned int handleB;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int isActorCached;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actorA;                        // D0  src: GUESS (low)
    void* actorB;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408835e0_combatState) == 0xE0, "Struct_1408835e0_combatState layout");
}
extern "C" unsigned int _tls_index;
extern "C" char vtbl_14195b450[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_1420a1f18;
extern "C" float DAT_1420a1f30;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" unsigned long long CombatPathT_GetRequest_8acb0(char* a);  // 14088acb0
extern "C" void* CombatPath_ctor(void* self, void* src);  // 1408d8ba0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int speedIndex);  // 1408d95e0
extern "C" void CombatPath_BuildRequest(long long* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" long long CombatPathUtilities_CreatePath_ecc80(char* a1, long long a2, float a3, int a4);  // 1408ecc80
extern "C" void CombatAIFormulas_CalcAdvanceRanges(void* a1, void* a2, float* a3, float* a4);  // 1408f1c90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned) throw(...);  // 140cde250
// 140cde250
namespace {

struct RefGuard {
    char* p;
    char* copy;
    __forceinline RefGuard() : p(nullptr), copy(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct TempRef {
    void* p;
    float x, y, z, w;
    __m128 tail;
    __forceinline ~TempRef() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}
struct CombatBehaviorTreeNode;
struct MemoryManager;
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* a) throw(...);  // 1408752f0
extern "C" char DAT_14195ad38[];
namespace {
// Struct_1408839f0_obj_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408839f0_obj::unk00; class not known)
struct Struct_1408839f0_obj_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1408839f0_obj_unk00) == 0x18, "Struct_1408839f0_obj_unk00 layout");
}
namespace {
// Struct_1408839f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408839f0_obj {
    Struct_1408839f0_obj_unk00* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408839f0_obj) == 0x8, "Struct_1408839f0_obj layout");
}
// Opaque_1408839f0_tlsObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408839f0_tlsObj;
extern "C" unsigned int DAT_14369a278;
extern "C" void CombatPath_Update(void* behaviorNode /* src: GUESS (low) */);  // 1408d8da0
extern "C" bool CombatBehavior_CheckTargetChanged(void* obj /* src: GUESS (low) */);  // 14086d700
// 14086d700
namespace {
__forceinline char* TlsSlot6A0() {
    char* base = *(char**)(__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8);
    return *(char**)(base + 0x6a0);
}
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408835e0  name: CombatBehaviorSurround::Enter  // src: FO4_PDB (order: between 1408832b0 and 140884280; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1251, here 1030)
// sub_1408835e0: creates or updates an actor movement/follow procedure based on target distance thresholds
void CombatBehaviorSurround::Enter() {
    SKD_FN(1408835e0);
    s64* procSlot /* src: GUESS (medium) */ = (s64*)this;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    Struct_1408835e0_actorMgr* actorMgr = (Struct_1408835e0_actorMgr*)tlsBase->currentThread;  // src: GUESS (low)
    Struct_1408835e0_combatState* combatState = (actorMgr->behaviorContext)->unk20;  // src: GUESS (low)

    Actor* actorA;  // src: GUESS (low) [retyped actorA -> Actor: GUESS (confidence: medium), read off the code]
    unsigned int handleA;  // src: GUESS (low)
    if (combatState->isActorCached) {
        actorA = (Actor*)combatState->actorA;
        handleA = 0;
    } else {
        handleA = combatState->handleA;
        actorA = nullptr;
    }
    struct {
        unsigned int h;
        char* p;
    } refPairA = {handleA, (char*)actorA};  // src: GUESS (low)

    RefGuard guardA;  // src: GUESS (low)
    if (handleA) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refPairA.h, &guardA.p);
        actorA = (Actor*)guardA.p;
        actorMgr = (Struct_1408835e0_actorMgr*)tlsBase->currentThread;
    }
    guardA.copy = (char*)actorA;

    Struct_1408835e0_combatState* combatState2 = (actorMgr->behaviorContext)->unk20;  // src: GUESS (low)
    Actor* actorB;  // src: GUESS (low)
    unsigned int handleB;  // src: GUESS (low)
    if (combatState2->isActorCached) {
        actorB = (Actor*)combatState2->actorB;
        handleB = 0;
    } else {
        handleB = combatState2->handleB;
        actorB = nullptr;
    }
    struct {
        unsigned int h;
        char* p;
    } refPairB = {handleB, (char*)actorB};  // src: GUESS (low)

    RefGuard guardB;  // src: GUESS (low)
    if (handleB) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refPairB.h, &guardB.p);
        actorB = (Actor*)guardB.p;
        actorMgr = (Struct_1408835e0_actorMgr*)tlsBase->currentThread;
    }
    guardB.copy = (char*)actorB;

    CombatController* combatCtx = (CombatController*)(actorMgr->behaviorContext)->unk20;  // src: GUESS (low)
    float baseDist = ((CombatInventory*)combatCtx->inventory)->optimalMinRange;  // src: GUESS (medium)
    float distOut = 0.0f;  // src: GUESS (medium)
    float unusedOut = 0.0f;  // src: GUESS (low)
    CombatAIFormulas_CalcAdvanceRanges(actorA, actorB, &distOut, &unusedOut);

    float dist = distOut + baseDist;  // src: GUESS (medium)
    float minDist = dist + fCombatSurroundDistanceMin;  // src: GUESS (medium)
    float maxDist = dist + fCombatSurroundDistanceMax;  // src: GUESS (medium)
    float midDist = (maxDist + minDist) * kFloat_0p5_copy3;  // src: GUESS (medium)

    unsigned int posBuf[48];  // src: GUESS (low)
    unsigned* posB = actorB->GetWorldLocation(posBuf);  // src: GUESS (low)
    if (combatCtx->CheckMovement((Struct_1408c78c0*)posB, midDist)) {  // retail: rdx = the position, xmm2 = midDist (2026-11-12)
        float curDistSq = CombatUtilities_CalculateDistanceSquared_6a730(actorA, actorB);  // src: GUESS (medium)
        if (curDistSq > maxDist * maxDist) {
            long long newProc = CombatPathUtilities_CreatePath_ecc80((char*)actorA, (long long)actorB, midDist, 3);  // src: GUESS (medium)
            long long oldProc = *procSlot;  // src: GUESS (medium)
            if (oldProc != newProc) {
                if (newProc) {
                    _InterlockedIncrement((volatile long*)&((Struct_1408835e0_newProc*)newProc)->refCount[0]);
                }
                *procSlot = newProc;
                if (oldProc && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldProc)->_refCount, -1) == 1) {
                    ((NiRefObject*)oldProc)->DeleteThis();
                }
            }
            char* subObj = ((char* (*)(long long))(*(const CombatPath_vtbl**)(*procSlot))->GetRequest)(*procSlot);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
            ((Struct_1408835e0_subObj_v*)subObj)->flags = (((Struct_1408835e0_subObj_v*)subObj)->flags & 0xFE) | 2;
        } else {
            if (curDistSq >= minDist * minDist) {
                goto done;
            }
            float px = actorB->data.location.x;  // src: GUESS (medium)
            float py = actorB->data.location.y;  // src: GUESS (medium)
            float pz = actorB->data.location.z;  // src: GUESS (medium)

            alignas(16) unsigned char rawTail[16] = {};
            *(uint64_t*)&rawTail[0] = 0;
            ((Struct_1408835e0_rawTail*)rawTail)->unk08 = 0;
            rawTail[11] = 0;

            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            Struct_1408835e0_newObj* newObj = (Struct_1408835e0_newObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (low)
            if (newObj) {
                TempRef tmpRef;  // src: GUESS (low)
                tmpRef.p = nullptr;
                tmpRef.x = px;
                tmpRef.y = py;
                tmpRef.z = pz;
                tmpRef.w = midDist;
                __m128 tailVec = _mm_loadu_ps((const float*)rawTail);  // src: GUESS (low)
                tmpRef.tail = tailVec;
                CombatPath_ctor(newObj, actorA);
                newObj->unk38 = nullptr;
                newObj->targetX = px;
                newObj->targetY = py;
                newObj->targetZ = pz;
                newObj->midDist = midDist;
                _mm_storeu_ps((float*)&newObj->unk50, tailVec);
                newObj->vtbl = vtbl_14195b450;
            } else {
                newObj = nullptr;
            }
            CombatPath_BuildRequest((long long*)newObj, nullptr, nullptr, nullptr);
            CombatPath_SetSpeed_d95e0(newObj, 3);
            long long oldProc2 = *procSlot;  // src: GUESS (medium)
            if (oldProc2 != (long long)newObj) {
                if (newObj) {
                    _InterlockedIncrement((volatile long*)&newObj->_refCount);
                }
                *procSlot = (long long)newObj;
                if (oldProc2 && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldProc2)->_refCount, -1) == 1) {
                    ((NiRefObject*)oldProc2)->DeleteThis();
                }
            }
        }
        Struct_1408835e0_subObj* subObj = (Struct_1408835e0_subObj*)((char* (*)(long long))(*(const CombatPath_vtbl**)(*procSlot))->GetRequest)(*procSlot);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        subObj->flags |= 1u;
        CombatPath_Start(procSlot ? (long long*)(*procSlot) : nullptr);
    }

done:
    if (!*procSlot) {
        Struct_1408835e0_actorMgr* mgr2 = (Struct_1408835e0_actorMgr*)tlsBase->currentThread;  // src: GUESS (low)
        CombatBehaviorThread_SetStatus((char*)mgr2, (char*)1);
        CombatBehaviorThread_Ascend((char*)mgr2);
    }
}

#include "game_heap_new.h"
namespace {
// CombatBehaviorTreeNodeObject<CombatBehaviorSurround> as its factory builds it: zeroed, base constructor, then the vtable
struct SurroundNodeBase : GameHeapObject {
    void* vtbl;
    unsigned long long unk08;
    unsigned long long unk10;
    unsigned long long unk18;
    unsigned long long unk20;
    SurroundNodeBase() {
        CombatBehaviorTreeNode_ctor((CombatBehaviorTreeNode*)this);
        vtbl = CombatBehaviorTreeNodeObject_CombatBehaviorSurround_vftable;
    }
};
struct SurroundNode : SurroundNodeBase {};
}

// sub_140887a40  name: CombatBehaviorSurround::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte node, zeroes it, runs ctor, sets vtable)
// Allocating ctor for CombatBehaviorTreeNodeObject<CombatBehaviorSurround> (0x28 bytes); returns nullptr on alloc failure.
// static
// body: MUDCRAB (leaves/ZeroInitFactory.cpp)
// static
CombatBehaviorTreeNodeObject* CombatBehaviorSurround::Create() throw(...) {
    SKD_FN(140887a40);
    return (CombatBehaviorTreeNodeObject*)new SurroundNode();
}

// sub_1408839f0  name: CombatBehaviorSurround::Update  // src: FO4_PDB (order: between 1408832b0 and 140884280; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 146, here 144)
// sub_1408839f0: dispatch on object type field +0x14 (==5 path, 1..3 path, else), TLS-slot helper calls
char CombatBehaviorSurround::Update() {
    SKD_FN(1408839f0);
    Struct_1408839f0_obj* obj /* src: GUESS (medium) */ = (Struct_1408839f0_obj*)this;
    CombatPath_Update(obj->path);
    int typeId = obj->path->unk14;  // src: GUESS (high) (type field at +0x14)
    if (typeId == 5) {
        Opaque_1408839f0_tlsObj* tlsObj = (Opaque_1408839f0_tlsObj*)TlsSlot6A0();  // src: GUESS (medium)
        ((void (*)(void* thread /* src: GUESS (low) */, void* flag /* src: GUESS (low) */))CombatBehaviorThread_SetStatus)(tlsObj, (char*)1);
        ((void (*)(void* thread /* src: GUESS (low) */))CombatBehaviorThread_Ascend)(tlsObj);
        return 0;
    }
    if ((unsigned)(typeId - 1) > 2) {
        ((void (*)(void* thread /* src: GUESS (low) */))CombatBehaviorThread_Ascend)(TlsSlot6A0());
        return 0;
    }
    char checkResult = CombatBehavior_CheckTargetChanged(obj);  // src: GUESS (medium) (CombatBehavior::CheckTargetChanged)
    if (checkResult) {
        ((void (*)(void* thread /* src: GUESS (low) */))CombatBehaviorThread_Ascend)(TlsSlot6A0());
        return 0;
    }
    return checkResult;  // src: GUESS (low)
}

// sub_140883ab0  name: CombatBehaviorSurround::LoadGame  // src: FO4_PDB (order: between 1408832b0 and 140884280; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 66, here 75)
// sub_140883ab0: refcounted smart-pointer assign from sub_140855090(arg); releases old ref (vtbl+8 on zero).
__int64 CombatBehaviorSurround::LoadGame(BGSLoadGameBuffer* source /* src: GUESS (low) */) {
    SKD_FN(140883ab0);
    volatile long** slot /* src: GUESS (medium) */ = (volatile long**)this;
    __int64 newObj = (__int64)ReadTaggedObject_55090(source);  // src: GUESS (medium)
    volatile long* oldObj = *slot;  // src: GUESS (medium)
    // Only swap when the slot actually changes: addref the new object, then release the old one.
    if (*slot != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        *slot = (volatile long*)newObj;
        if (oldObj) {
            newObj = (unsigned int)_InterlockedExchangeAdd(oldObj + 2, -1);
            if ((int)newObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
