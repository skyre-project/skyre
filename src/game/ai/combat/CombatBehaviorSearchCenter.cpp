// CombatBehaviorSearchCenter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorSearchCenter.h
#include "types/CombatBehaviorSearchCenter.h"
#include "types/CombatSearchLocation.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatController.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
// Struct_1408c7f50_unk158_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7f50_unk158_2 {
    unsigned char _pad_0[0x20];
    void* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7f50_unk158_2) == 0x28, "Struct_1408c7f50_unk158_2 layout");
}
namespace {
struct Struct_1408c7f50_procObj;
}
namespace {
// Struct_1408c7f50_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7f50_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408c7f50_procObj* unk20;  // 20
};
static_assert(sizeof(Struct_1408c7f50_unk158) == 0x28, "Struct_1408c7f50_unk158 layout");
}
namespace {
// Struct_1408c7f50_curCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7f50_curCtx {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7f50_curCtx) == 0x160, "Struct_1408c7f50_curCtx layout");
}
// Opaque_1408c7f50_curObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c7f50_curObj;
namespace {
// Struct_1408c7f50_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c7f50_threadCtx {
    unsigned char _pad_0[0x158];
    Struct_1408c7f50_unk158* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7f50_threadCtx) == 0x160, "Struct_1408c7f50_threadCtx layout");
}
namespace {
// Struct_1408c7f50_procObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c7f50_procObj {
    void* searchLocation;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];
    unsigned int actorHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actor;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c7f50_procObj) == 0xD8, "Struct_1408c7f50_procObj layout");
}
namespace {
// Struct_1408c7f50_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c7f50_subObj {
    unsigned char _pad_0[0x100];
    float posX;                       // 100  src: GUESS (low)
    float posY;                       // 104  src: GUESS (low)
    float posZ;                       // 108  src: GUESS (low)
    unsigned char _pad_10C[0x4];
    long long cellPtr;  // 110  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c7f50_subObj) == 0x118, "Struct_1408c7f50_subObj layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_1420a3c10;
extern "C" long long DAT_1431df208;
struct Pathing;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" long long Pathing_MakePathingLocation_d7630(Pathing* self, long long outHandle, float* pos);  // 1404d7630
// 1404d7630
extern "C" void BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" long long CombatPathUtilities_CreatePath_ecad0(char* self, int* posIn, float a3, int a4);  // 1408ecad0
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** slot, volatile long* newObj);  // 140887e20
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
// 140872fa0
namespace {
struct RefPair {
    char* ref;
    char* ptr;
    __forceinline RefPair() : ref(nullptr) {}
    __forceinline ~RefPair() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned int handle;
    char* ptr;
};

struct PosData {
    float x;
    float y;
    float z;
    int pad;
    long long cell;
};

struct TempQuery {
    float data[12];
    __forceinline TempQuery(long long mgr, float* pos) {
        Pathing_MakePathingLocation_d7630((Pathing*)mgr, (long long)data, pos);
    }
    __forceinline ~TempQuery() {
        BSPathingLocation_dtor_b6ab0(data);
    }
};
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408c7f50  name: CombatBehaviorSearchCenter::Enter  // src: FO4_PDB (order: between 1408c7380 and 1408c8990; position, no other candidate close, 2 direct neighbours paired; FO4 size 583, here 536)
// Resolves actor from TLS+0x6A0, queries pathing/location if far enough, and populates output pointer a1.
void CombatBehaviorSearchCenter::Enter() {
    SKD_FN(1408c7f50);
    volatile long** out /* src: GUESS (medium) */ = (volatile long**)this;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block
    Struct_1408c7f50_threadCtx* threadCtx = (Struct_1408c7f50_threadCtx*)tls->currentThread;  // src: GUESS (medium) per-thread context
    Struct_1408c7f50_procObj* procObj = (threadCtx->controller)->unk20;  // src: GUESS (low) owner object

    Actor* actor;  // src: GUESS (medium) actor being resolved
    unsigned int handle;  // src: GUESS (medium) handle of actor
    if (procObj->useActorPointers != 0) {
        actor = (Actor*)procObj->actor;
        handle = 0;
    } else {
        handle = procObj->actorHandle;
        actor = nullptr;
    }

    HandlePair handlePair;  // src: GUESS (medium) handle plus raw pointer
    handlePair.handle = handle;
    handlePair.ptr = (char*)actor;

    RefPair refPair;  // src: GUESS (medium) ref-counted actor reference
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.handle, &refPair.ref);
        actor = (Actor*)refPair.ref;
        threadCtx = (Struct_1408c7f50_threadCtx*)tls->currentThread;
    }
    refPair.ptr = (char*)actor;

    Actor* procObj2 = (Actor*)(threadCtx->controller)->unk20;  // src: GUESS (low) owner object
    Struct_1408c7f50_subObj* subObj = (Struct_1408c7f50_subObj*)*(char**)procObj2;  // src: GUESS (low) sub-object

    PosData pos;  // src: GUESS (medium) position and cell
    float posX = subObj->posX;  // src: GUESS (medium) position x
    pos.x = posX;
    float posY = subObj->posY;  // src: GUESS (medium) position y
    pos.y = posY;
    float posZ = subObj->posZ;  // src: GUESS (medium) position z
    pos.z = posZ;
    long long cellPtr = subObj->cellPtr;  // src: GUESS (medium) cell
    pos.cell = cellPtr;

    if (cellPtr != 0) {
        float threshold = fCombatSearchCenterRadius;  // src: GUESS (low) distance threshold
        float deltaZ = actor->data.location.z - posZ;  // src: GUESS (medium) z offset
        float deltaY = actor->data.location.y - posY;  // src: GUESS (medium) y offset
        float deltaX = actor->data.location.x - posX;  // src: GUESS (medium) x offset
        if ((deltaX * deltaX + deltaY * deltaY) + deltaZ * deltaZ > threshold * threshold) {
            TempQuery query(Pathing_pInstance, &pos.x);  // src: GUESS (medium) path query
            bool queryOk = ((bool (*)(char*))BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580)((char*)query.data);  // src: GUESS (medium) query result
            if (queryOk) {
                pos.x = query.data[0];
                pos.y = query.data[1];
                pos.z = query.data[2];
                Struct_1408c7f50_curCtx* curCtx = (Struct_1408c7f50_curCtx*)tls->currentThread;  // src: GUESS (medium) per-thread context
                Opaque_1408c7f50_curObj* curObj = (Opaque_1408c7f50_curObj*)((Struct_1408c7f50_unk158_2*)curCtx->controller)->combatController;  // src: GUESS (low) owner object
                if (((CombatController*)curObj)->CheckMovement((CombatSearchLocation*)&pos.x, 0.0f)) {
                    volatile long* pathRes = (volatile long*)CombatPathUtilities_CreatePath_ecad0((char*)actor, (int*)&pos.x, fCombatSearchCenterRadius, 1);  // src: GUESS (medium) path result
                    BSTSmartPointer_CombatPath_Set(out, pathRes);
                    CombatPath_Start((long long*)*out);
                }
            }
        }
    }

    if (*out == nullptr) {
        char* curCtx = (char*)tls->currentThread;  // src: GUESS (medium) per-thread context
        CombatBehaviorThread_SetStatus(curCtx, (char*)1);
        CombatBehaviorThread_Ascend(curCtx);
    }
}

// sub_1408c8220  name: CombatBehaviorSearchCenter::LoadGame  // src: FO4_PDB (order: between 1408c7f50 and 1408c8280; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 66, here 75)
long long CombatBehaviorSearchCenter::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408c8220);
    volatile long** slot /* src: GUESS (high) */ = (volatile long**)this;
    long long result = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (low)
    volatile long* oldObj = *slot;  // src: GUESS (medium)
    if (oldObj != (volatile long*)result) {
        // take a reference on the new object before releasing the old one
        if (result)
            _InterlockedIncrement((volatile long*)(result + 8));
        *slot = (volatile long*)result;
        if (oldObj) {
            // result now holds the old refcount; 1 means this was the last reference
            result = (unsigned int)_InterlockedExchangeAdd(oldObj + 2, 0xFFFFFFFF);
            // last reference dropped: call the object's virtual destructor (slot 1)
            if ((int)result == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)((void*)oldObj);
        }
    }
    return result;
}
