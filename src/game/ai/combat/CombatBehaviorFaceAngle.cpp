// CombatBehaviorFaceAngle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFaceAngle.h
#include "types/CombatBehaviorFaceAngle.h"
#include "types/CombatAimController.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/Struct_140809ee0.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatThreadContext.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408bb510_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408bb510_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
}
struct CombatAimController;
struct MemoryManager;
namespace {
}
namespace {
// Struct_1408bb330_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bb330_obj {
    unsigned char _pad_0[0x28];
    int attackerHandle;  // 28  src: GUESS (low) (field of CombatController)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* getterObj;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb330_obj) == 0xD8, "Struct_1408bb330_obj layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatAimController* CombatAimController_ctor_09ee0(CombatAimController* a, void* b, int c);  // 140809ee0
// 140809ee0
namespace {

__forceinline char* curObj() {
    char* threadBlock = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    char* playerData = *(char**)(threadBlock + 0x6a0);  // src: GUESS (medium)
    return *(char**)(*(char**)(playerData + 0x158) + 0x20);  // src: GUESS (medium)
}

struct RefGuard {
    char* h;  // src: GUESS (medium)
    char* q;  // src: GUESS (medium)
    ~RefGuard() {
        char* refObj = h;  // src: GUESS (medium)
        if (refObj && ((_InterlockedExchangeAdd((volatile long*)(refObj + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(refObj + 0x20))->DeleteThis();
    }
};

}
namespace {
// Struct_1408bb510_resolvedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb510_resolvedRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bb510_resolvedRef) == 0x28, "Struct_1408bb510_resolvedRef layout");
}
namespace {
// Struct_1408bb510_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bb510_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bb510_currentThread) == 0x160, "Struct_1408bb510_currentThread layout");
}
namespace {
// Struct_1408bb510_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb510_target {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb510_target) == 0x60, "Struct_1408bb510_target layout");
}
namespace {
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
extern "C" void CombatAimController_SetAim(void* self, const void* a2);  // 14080a250
namespace {
// Struct_1408bb690_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bb690_slot {
    unsigned char _pad_0[0x8];
    unsigned char angle[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorFaceAngle)
};
static_assert(sizeof(Struct_1408bb690_slot) == 0x10, "Struct_1408bb690_slot layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408bb330  name: CombatBehaviorFaceAngle::CombatBehaviorFaceAngle  // src: FO4_PDB (order: between 1408bb0c0 and 1408bb690; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 407, here 409)
// sub_1408bb330: refresh refcounted handle *a1 from TLS object, store float at a1+8, optionally add virtual getter result.
char* CombatBehaviorFaceAngle::Construct_1408bb330(float value /* src: GUESS (medium) */, bool withGetter /* src: GUESS (medium) */) {
    SKD_FN(1408bb330);
    CombatBehaviorFaceAngle* handle /* src: GUESS (medium) */ = this;
    handle->aimController = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140809ee0* mem = (Struct_140809ee0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    CombatAimController* newRef;  // src: GUESS (medium) [retyped newRef -> CombatAimController: GUESS (confidence: medium), read off the code]
    if (mem)
        newRef = CombatAimController_ctor_09ee0((CombatAimController*)mem, curObj(), 2);
    else
        newRef = 0;
    NiRefObject* oldRef = (NiRefObject*)handle->aimController;  // src: GUESS (medium)
    if (((char*)oldRef) != (char*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        handle->aimController = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    handle->angle = value;
    if (withGetter) {
        RefGuard g;  // src: GUESS (medium)
        Struct_1408bb330_obj* obj = (Struct_1408bb330_obj*)curObj();  // src: GUESS (medium)
        char* getterObj;  // src: GUESS (medium)
        int id;  // src: GUESS (low)
        if (obj->cacheCount) {
            getterObj = (char*)obj->getterObj;
            id = 0;
        } else {
            id = obj->attackerHandle;
            getterObj = 0;
        }
        int idCopy = id;  // src: GUESS (low)
        g.h = 0;
        if (id) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&idCopy, &g.h);
            getterObj = g.h;
        }
        g.q = getterObj;
        float extra = ((Actor*)getterObj)->GetHeading(0);  // src: GUESS (medium)
        handle->angle = extra + handle->angle;
    }
    return (char*)handle;
}

// sub_1408bb510  name: CombatBehaviorFaceAngle::Update  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorFaceAngle::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorFaceAngle> jumps to it)
// sub_1408bb510 -- combat aim at a point 256 units from the attacker along heading a1+0x8: resolve the combat
// controller's attacker (thread local +0x6a0 context -> +0x158 -> +0x20: cached pointer +0xd0 when +0xc8 is set,
// else handle +0x28), and hand {x + sin * 256, y + cos * 256, z} to the aim controller *a1 (sub_14080a250).
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
void CombatBehaviorFaceAngle::Update() {
    SKD_FN(1408bb510);
    CombatBehaviorFaceAngle* aim /* src: GUESS (medium) */ = this;
    __m128 sincos = sincosf_a8050(aim->angle);  // src: GUESS (high) -- sin/cos of heading
    float offsetY = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));  // src: GUESS (high) -- cos part, goes to y
    float offsetX = _mm_cvtss_f32(sincos);  // src: GUESS (high) -- sin part, goes to x
    CombatThreadContext* combatCtl = (CombatThreadContext*)((Struct_1408bb510_unk158*)(((Struct_1408bb510_currentThread*)tls_currentThread)->controller))->context;  // src: GUESS (medium) -- combat controller
    Struct_1408bb510_resolvedRef* resolvedRef = 0;  // src: GUESS (medium) -- refcounted handle target, released at end
    Struct_1408bb510_target* target;  // src: GUESS (medium) -- attacker actor
    unsigned handle;  // src: GUESS (high) -- BSPointerHandle value
    if (combatCtl->useActorPointers) {
        target = (Struct_1408bb510_target*)combatCtl->actor;
        handle = 0;
    } else {
        handle = combatCtl->actorHandle;
        target = 0;
    }
    offsetY *= 256.0f;
    offsetX *= 256.0f;
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &resolvedRef);
        target = (Struct_1408bb510_target*)resolvedRef;
    }
    float aimPos[3];  // src: GUESS (high) -- {x, y, z} point passed to the aim controller
    float posZ = target->posZ;  // src: GUESS (medium) -- target z
    offsetY += target->posY;
    offsetX += target->posX;
    aimPos[0] = offsetX;
    aimPos[1] = offsetY;
    aimPos[2] = posZ;
    CombatAimController_SetAim(aim->aimController, aimPos);
    if (resolvedRef) {
        NiRefObject* refCountBlock = (NiRefObject*)&resolvedRef->handleRefObject;  // src: GUESS (low) -- refcount block of the resolved ref
        if (((_InterlockedExchangeAdd((volatile long*)&refCountBlock->_refCount, -1) - 1) & 0x3ff) == 0)
            refCountBlock->DeleteThis();
    }
}

// sub_1408bb690  name: CombatBehaviorFaceAngle::LoadGame  // src: FO4_PDB (order: between 1408baf30 and 1408bb920; bytes alike, no other candidate close, callees or strings agree; FO4 size 93, here 102)
// sub_1408bb690: read 4 bytes via sub_140637e70, swap refcounted pointer at *a1 with sub_140855090(a2), release old one.
void* CombatBehaviorFaceAngle::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408bb690);
    volatile long** slot /* src: GUESS (medium) */ = (volatile long**)this;
    stream->LoadDataEndian(((Struct_1408bb690_slot*)slot)->angle, 4);
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldObj = *slot;  // src: GUESS (medium)
    if (oldObj != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *slot = (volatile long*)newObj;
        if (oldObj) {
            // Drop the reference held on the old object; destroy it when the count hits zero.
            long refCount = _InterlockedExchangeAdd(oldObj + 2, -1);  // src: GUESS (medium)
            if (refCount == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
