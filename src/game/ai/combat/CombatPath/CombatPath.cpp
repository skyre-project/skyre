// CombatPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPath.h
#include "types/IMovementSetGoal.h"
#include "ref_release.h"
#include "types/IMovementQueryPathingState.h"
#include "types/IMovementParameters.h"
#include "polymorphic_object.h"
#include "types/TESObjectCELL.h"
#include "types/MovementControllerAI.h"
#include "types/CombatTargetLocation.h"
#include "types/CombatController.h"
#include "types/Struct_140194c20.h"
#include "types/Struct_1407a9f20.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/CombatPathingRequest.h"
#include "types/CombatPath.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Actor.h"
#include <new>
#include "types/NiRefObject.h"
#include "types/BGSSaveGameBuffer.h"
#include "mem_tag_scope_field64.h"
#include "types/CombatProjectileAimController.h"
#include "skd_ints.h"
#include "types/MovementControllerNPC.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSPathingRequest.h"
#include "global_names.h"  // global names
#include "types/ActorState.h"
#include "types/MovementParameters.h"
#include <math.h>
#include <string.h>
#include "types/Struct_1408ae960.h"

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_Held_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Held_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1408d9000_nodeRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408d9000_nodeRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1407a9f20_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407a9f20_unk00_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0xC0];
    void* unkC0;  // C0
};
}

namespace {
// Struct_14085e100_CombatPath_1408d8ba0_body: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14085e100_CombatPath_1408d8ba0_body {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned char unk14[0x8];           // 14
};
static_assert(sizeof(Struct_14085e100_CombatPath_1408d8ba0_body) == 0x1C, "Struct_14085e100_CombatPath_1408d8ba0_body layout");
}

namespace {
// Struct_1402a10c0_CombatPath_1408d8ba0_body: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1402a10c0_CombatPath_1408d8ba0_body {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char unk0C[0x8];           // 0C
    unsigned char unk14[0x8];           // 14
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1402a10c0_CombatPath_1408d8ba0_body) == 0x20, "Struct_1402a10c0_CombatPath_1408d8ba0_body layout");
}

namespace {
// Struct_14089f020_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089f020_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14089f020_unk158) == 0x28, "Struct_14089f020_unk158 layout");
}

namespace {
// Struct_1408d9950_movementObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9950_movementObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d9950_movementObj) == 0xC, "Struct_1408d9950_movementObj layout");
}

namespace {
// Struct_1402a10c0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a10c0_form {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a10c0_form) == 0x48, "Struct_1402a10c0_form layout");
}

namespace {
struct Struct_140882fb0_p158;
}
namespace {
// Struct_140882fb0_tlsCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882fb0_tlsCtx {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    Struct_140882fb0_p158* unk158;      // 158
};
static_assert(sizeof(Struct_140882fb0_tlsCtx) == 0x160, "Struct_140882fb0_tlsCtx layout");
}

namespace {
// Struct_140882fb0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882fb0_target {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140882fb0_target) == 0x10, "Struct_140882fb0_target layout");
}

namespace {
// Struct_140882fb0_pathData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882fb0_pathData {
    unsigned char _pad_0[0x60];
    float unk60;  // 60
    unsigned char _pad_64[0x4];
    unsigned int unk68;  // 68
};
static_assert(sizeof(Struct_140882fb0_pathData) == 0x6C, "Struct_140882fb0_pathData layout");
}

namespace {
// Struct_14089f020_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089f020_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_14089f020_unk6A0) == 0x160, "Struct_14089f020_unk6A0 layout");
}

namespace {
// Struct_14089f020_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089f020_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14089f020_unk20) == 0x10, "Struct_14089f020_unk20 layout");
}

namespace {
// Struct_1408d9000_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d9000_node {
    unsigned char _pad_0[0x20];
    long long refObject;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d9000_node) == 0x28, "Struct_1408d9000_node layout");
}

namespace {
// Struct_1408d9950_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d9950_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d9950_unk00) == 0x38, "Struct_1408d9950_unk00 layout");
}

namespace {
// Struct_1408d9320_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9320_ownerRef {
    char* unk00;                        // 00
    unsigned char refCount[0x90];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pathRecords;                        // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d9320_ownerRef) == 0xA0, "Struct_1408d9320_ownerRef layout");
}

namespace {
// Struct_1408d9950_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9950_handleObj {
    unsigned char _pad_0[0x20];
    char* refObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d9950_handleObj) == 0x30, "Struct_1408d9950_handleObj layout");
}

namespace {
struct Struct_1408d9950_params;
}
namespace {
// Struct_1408d9950_movement: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9950_movement {
    unsigned char _pad_0[0xF8];
    Struct_1408d9950_params* movementParameters;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d9950_movement) == 0x100, "Struct_1408d9950_movement layout");
}

namespace {
// Struct_1408d9000_pathData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9000_pathData {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408d9000_pathData) == 0x8, "Struct_1408d9000_pathData layout");
}

namespace {
struct Struct_140882fb0_p20;
}

// Opaque_14089f020_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089f020_tls;

// Opaque_1408d9320_newHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d9320_newHolder;

namespace {
// Struct_140882fb0_p158: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882fb0_p158 {
    unsigned char _pad_0[0x20];
    Struct_140882fb0_p20* unk20;  // 20
};
static_assert(sizeof(Struct_140882fb0_p158) == 0x28, "Struct_140882fb0_p158 layout");
}

namespace {
struct Struct_140882fb0_tbl;
}
namespace {
// Struct_140882fb0_p20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882fb0_p20 {
    unsigned char _pad_0[0x18];
    Struct_140882fb0_tbl* unk18;  // 18
};
static_assert(sizeof(Struct_140882fb0_p20) == 0x20, "Struct_140882fb0_p20 layout");
}

namespace {
// Struct_140882fb0_pathSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882fb0_pathSub {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C;  // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140882fb0_pathSub) == 0x30, "Struct_140882fb0_pathSub layout");
}

namespace {
// Struct_14089f020_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089f020_heldRef {
    unsigned char _pad_0[0x20];
    Struct_14089f020_unk20* unk20;      // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14089f020_heldRef) == 0x30, "Struct_14089f020_heldRef layout");
}

namespace {
struct Struct_14089f020_list;
}
namespace {
// Struct_14089f020_listMgr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089f020_listMgr2 {
    Struct_14089f020_list* unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_14089f020_listMgr2) == 0xD8, "Struct_14089f020_listMgr2 layout");
}

namespace {
// Struct_14089f020_procCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089f020_procCtx {
    unsigned char _pad_0[0x6A0];
    Struct_14089f020_unk6A0* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_14089f020_procCtx) == 0x6A8, "Struct_14089f020_procCtx layout");
}

namespace {
// Struct_1408d9320_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9320_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int retVal;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1408d9320_dst) == 0x28, "Struct_1408d9320_dst layout");
}

namespace {
// Struct_14089f020_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089f020_list {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14089f020_list) == 0x20, "Struct_14089f020_list layout");
}

namespace {
// Struct_140882fb0_tbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140882fb0_tbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140882fb0_tbl) == 0x38, "Struct_140882fb0_tbl layout");
}

namespace {
// Struct_1408d8c20_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d8c20_bucket {
    long long key;                    // 00  src: GUESS (medium)
    long long pathMembers;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long nxt;                    // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d8c20_bucket) == 0x28, "Struct_1408d8c20_bucket layout");
}

namespace {
// Struct_1408d8c20_registry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d8c20_registry {
    unsigned char _pad_0[0x1C];
    int capacity;                          // 1C  src: GUESS (medium)
    int freeCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* nxt;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    long long entries;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d8c20_registry) == 0x40, "Struct_1408d8c20_registry layout");
}

namespace {
// Struct_1408d9950_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d9950_params {
    Struct_1408d9950_unk00* _refCount;      // 00  src: GUESS (low) (field of IMovementParameters)
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float moveSpeed;                        // 10  src: GUESS (medium)
    float accelMult;                        // 14  src: GUESS (low)
    float decelMult;                        // 18  src: GUESS (low)
    float maxSpeed;                        // 1C  src: GUESS (low)
    float minSpeed;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1408d9950_params) == 0x28, "Struct_1408d9950_params layout");
}
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n);  // 140637e70
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void CombatPath_dtor_d8c20(unsigned long long* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void** ByteBuffer_ReserveAdvance(void** self, void** out, unsigned n);  // 14055f110
extern "C" char BSTHashMap_Insert_644c0(void* a1, unsigned long long* a2, unsigned* a3);  // 1405644c0
extern "C" char CombatTargetLocationSearchResult_GetResult(char* self, char** outRef);  // 14085a890
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" bool CombatBehaviorContextCloseMovement_CheckShouldStop(char* self, float val);  // 140882730
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
struct MovementControllerAI;
extern "C" void CombatPath_Stop(long long* self);  // 1408d91d0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char DAT_1420b9ff0[];
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct SlicePtr {
    char** base;
    unsigned int offset;
    unsigned int pad;
};

struct AllocResult {
    void* ptr;
    unsigned int offset;
    unsigned int pad;
};

struct HashEntry {
    void* key;
    unsigned int val;
    unsigned int pad;
    HashEntry* next;
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a770(char* a1, void* a2);  // 14086a770
extern "C" float Actor_GetBoundRadius(char* obj);  // 140685900
extern "C" unsigned int _tls_index;
extern "C" float DAT_1420a3628;
extern "C" float DAT_1420a3610;
namespace {
#pragma pack(push, 1)
struct QueryArg {
    float x, y, z;
    long long pad;
    int v22;
    float v23;
    float v24;
    int v25;
};
#pragma pack(pop)
}
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419547a0[];
extern "C" long DAT_14331c620;
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
extern "C" void ReleaseSmartPointer_dd740(void*);  // 1408dd740
namespace {
struct Base {
    void* vtbl;
    int rc;
    Base() {
        vtbl = vtbl_1417fffb8;
        rc = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    ~Base() { NiRefObject_dtor_54f30((NiRefObject*)this); }
};
struct Handle {
    void* p;
    Handle() : p(0) {}
    ~Handle() { ReleaseSmartPointer_dd740(this); }
};
struct CombatPath_1408d8ba0 : Base {
    char body[0x20];
    Handle h;
    explicit CombatPath_1408d8ba0(void* src /* src: GUESS (medium) (source ref the path id is read from) */) {
        vtbl = vtbl_1419547a0;
        *(void**)&((Struct_1402a10c0_CombatPath_1408d8ba0_body*)body)->unk00 = 0;
        *(int*)&((Struct_1402a10c0_CombatPath_1408d8ba0_body*)body)->unk08 = 0;
        *(long long*)&((Struct_14085e100_CombatPath_1408d8ba0_body*)body)->unk0C[0] = 5;
        *(long long*)&((Struct_14085e100_CombatPath_1408d8ba0_body*)body)->unk14[0] = 0;
        *(int*)&((Struct_1402a10c0_CombatPath_1408d8ba0_body*)body)->unk1C = 0;
        char scratch[16];  // src: GUESS (low) (stack buffer passed to the id lookup)
        unsigned* pathIdPtr = ((Actor*)((TESObjectREFR*)src))->GetActorHandle((unsigned*)scratch);  // src: GUESS (medium) (returned pointer to path id)
        *(unsigned*)&((Struct_1402a10c0_CombatPath_1408d8ba0_body*)body)->unk00 = *pathIdPtr;
    }
};
}
extern "C" void BSReadWriteLock_LockForWrite(long long, void*, void*, void*, long long);  // 140ce32d0
extern "C" void CombatPath_ReleaseMembers(void*);  // 1408dd7a0
extern "C" void BSReadWriteLock_UnlockForWrite(long long);  // 140ce3520
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
extern "C" void* CombatPath_vftable[];
extern "C" long long DAT_143254a80;
namespace {
typedef void (*Vf)(void*);
struct KeyGuard {
    long long k;
    __forceinline ~KeyGuard() {
        if (k != 0) BSReadWriteLock_UnlockForWrite(k);
    }
};
}
typedef char (*BoolVirt)(void*);
extern "C" char CombatPathManager_GetPath_dcdd0(long long, void*, void*, void*, long long);  // 1408dcdd0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" long long* Actor_QMovementControllerNPC(long long);  // 1406a51b0
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void MemoryManager_FreeBlock_0ba70(void*, long long);  // 14010ba70
extern "C" char DAT_143350980[];
namespace {
typedef long long* (*VfLookup)(void*, void*);
typedef void (*VfInvoke)(void*, void*, void*);
typedef void (*VfFinal)(void*, bool);
typedef void (*VfVoid)(void*);
typedef char (*VfChar)(void*);
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" void BSTArray_dtor_6cf60(long long* self);  // 14046cf60
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" float Actor_GetNormalizedAcceleration(void* p);  // 1406861a0
extern "C" float Actor_GetNormalizedDeceleration(void* p);  // 1406861e0
extern "C" int DAT_1431ec808;
extern "C" char str_1418cc570[];
namespace {
struct RelGuard {
    char* p;
    RelGuard(char* q) : p(q) {}
    ~RelGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((Struct_RelGuard_p*)p)->unk08[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void CombatObject_SaveGame(void*, void*);  // 140854f80
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, void*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, void*, int, int, int);  // 140639f00
extern "C" void AITimer_SaveGame(void*, BGSSaveGameBuffer*);  // 140736e90
extern "C" void CombatObject_Save(void*, void*);  // 140854fa0
namespace {
struct FormRef {
    char* p;
    FormRef() : p(0) {}
    ~FormRef() {
        if (p) {
            char* o = p + 0x20;
            refs::Release((BSHandleRefObject*)o);
        }
    }
};
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420df628[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned DAT_14219e55c;
extern "C" void CombatObject_LoadGame(void*, void*);  // 140854f90
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void AITimer_LoadGame(void*, BGSLoadGameBuffer*);  // 140736f20
extern "C" char* ReadTaggedObject_55090(void*);  // 140855090
struct Self;
struct T;
struct Rec;
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" float MovementPathManagerArbiter_GetHeadingDelta(char* p);  // 1411d6320
extern "C" void BSPathingLocation_dtor_b6ab0(char* p);  // 1411b6ab0
extern "C" bool CombatController_SetupPathingRequest(char* a, char* b);  // 140563690
extern "C" void sub_1408e4f90(char* self, char** out);
extern "C" Self* DAT_1431df208;
extern "C" char DAT_143350988[];
namespace {
struct Held {
    char* p;
    ~Held() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_Held_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_Held_p*)p)->unk20[0])->DeleteThis();
    }
};
struct Scratch {
    char d[96];
    ~Scratch() { BSPathingLocation_dtor_b6ab0(d); }
};
}
// Opaque_1408d8da0_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d8da0_holder;
extern "C" CombatPathingRequest* sub_1408ede90(void*);
extern "C" char BSPathingLocation_HasNavMeshData(void*);  // 1411b7080
extern "C" char StaticAvoidNodeManager_IsLocationInAvoidNode(void*, void*);  // 1407b5f50
extern "C" void CombatPath_UpdateRequest(void*);  // 1408da4d0
extern "C" int CombatPathManager_UpdatePath(void*, void*);  // 1408dcf80
extern "C" void* DAT_143230a10;
extern "C" float DAT_14324430c;
namespace {
struct RefGuard_1408d8da0 {
    char* p;
    __forceinline ~RefGuard_1408d8da0() {
        if (p) {
            char* c = (char*)&((Struct_Held_p*)p)->unk20[0];
            if ((((unsigned)_InterlockedExchangeAdd((long*)&((NiRefObject*)c)->_refCount, -1) - 1u) & 0x3ffu) == 0)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1408d9290_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9290_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4C];
    unsigned char goalLocation[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d9290_ref) == 0x60, "Struct_1408d9290_ref layout");
}
namespace {
struct RefRel {
    char* obj;
    volatile long* rc;
    __forceinline ~RefRel() {
        if (obj && _InterlockedExchangeAdd(rc, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}
extern "C" float IMovementState_NormalizeSpeed(void* p, float f);  // 1411d6a50
namespace {
// Struct_1408d96b0_mp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d96b0_mp {
    unsigned char _pad_0[0x10];
    float maxSpeed;                        // 10  src: GUESS (low) (field of MovementParameters)
    float acceleration;                        // 14  src: GUESS (low) (field of MovementParameters)
    float deceleration;                        // 18  src: GUESS (low) (field of MovementParameters)
    float maxVal;                        // 1C  src: GUESS (low)
    float angleAcceleration;                        // 20  src: GUESS (low) (field of MovementParameters)
};
static_assert(sizeof(Struct_1408d96b0_mp) == 0x24, "Struct_1408d96b0_mp layout");
}
namespace {
// Struct_1408d96b0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d96b0_state {
    unsigned char _pad_0[0xF8];
    void* movementParameters;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d96b0_state) == 0x100, "Struct_1408d96b0_state layout");
}
extern "C" void* MovementParameters_delete(void* self, char deleteFlags);  // 1404726d0
extern "C" float Actor_GetNormalizedAngleAcceleration(Actor* actor);  // 140686220
extern "C" char vtbl_1418cc528[];
extern "C" float DAT_1420a3d30;
extern "C" float DAT_1420a3d48;
extern "C" float DAT_1420a3d60;
extern "C" float DAT_1420a3d78;
namespace {

struct ActorHandleRef {
    char* p;
    __forceinline ActorHandleRef(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &p);
    }
    __forceinline ~ActorHandleRef() {
        if (p) {
            char* rc = (char*)&((MovementParameters*)p)->angleAcceleration;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)rc)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct MovementParameters_tu {
    void* vftable;
    volatile long refCount;
    int pad0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    int pad24;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        MovementParameters_delete(p, 0);
    }

    __forceinline MovementParameters_tu(float a, float b, float c, float d, float e)
        : vftable(vtbl_1418cc528), refCount(0), f10(a), f14(b), f18(c), f1C(d), f20(e) {}
};

struct SmartPtr {
    MovementParameters_tu* ptr;
    __forceinline SmartPtr(MovementParameters_tu* p) : ptr(p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (ptr) {
            if (_InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
                ((PolymorphicObject*)ptr)->DeletingDtor(1);
            }
        }
    }
};

}
namespace {
// Struct_1408d9ca0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9ca0_target {
    char* unk00;                        // 00
    unsigned char refCount[0x100];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float searchRadius;                       // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1408d9ca0_target) == 0x110, "Struct_1408d9ca0_target layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool CombatPathDestinationRef_UpdateRef(char* self, char* a2);  // 1408dc040
// Opaque_1408dc4d0_gateObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408dc4d0_gateObj;
namespace {
// Struct_1408dc4d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dc4d0_owner {
    unsigned char _pad_0[0x148];
    unsigned int stateIndex;  // 148  src: GUESS (low)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_1408dc4d0_owner) == 0x150, "Struct_1408dc4d0_owner layout");
}
namespace {
struct RefRel_1408dc4d0 {
    char* p;
    RefRel_1408dc4d0(char* q) : p(q) {}
    ~RefRel_1408dc4d0() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1408ede90_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ede90_owner {
    unsigned char _pad_0[0x118];
    long long adaptedRequest;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ede90_owner) == 0x120, "Struct_1408ede90_owner layout");
}
namespace {
// Struct_1408ede90_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ede90_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408ede90_tlsBlock) == 0x2A10, "Struct_1408ede90_tlsBlock layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143255908;
extern "C" int DAT_143255904;
extern "C" char DAT_141969080[];
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" unsigned char MovementUtils_CanStrafe(void* a);  // 14120eb60
extern "C" float InterpolateTwoSegmentClamped(float, float, float, float, float, float, float);  // 1408f1c10
extern "C" int DAT_1420b9f80[];
extern "C" char* DAT_1420b9f58[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5bf14;
struct Actor;
struct IMovementState;
namespace {
}
namespace {
// Struct_1408d9f10_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9f10_controller {
    unsigned char _pad_0[0xF8];
    void* speedController;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d9f10_controller) == 0x100, "Struct_1408d9f10_controller layout");
}
extern "C" bool Actor_GetWantSprinting(Actor* actor /* src: GUESS (medium) */);  // 1406aec50
extern "C" float IMovementState_DenormalizeSpeed(IMovementState* obj /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */);  // 1411d6ac0
extern "C" const char* DAT_1420b9f90[];
namespace {

struct HandleRefGuard {
    char* p;  // src: GUESS (medium)
    __forceinline HandleRefGuard() : p(nullptr) {}
    __forceinline ~HandleRefGuard() {
        if (p) {
            char* rc = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct NiRefGuard {
    char* p;  // src: GUESS (medium)
    __forceinline explicit NiRefGuard(char* raw) : p(raw) {  // src: GUESS (medium)
        if (raw) {
            _InterlockedIncrement((volatile long*)(raw + 8));
        }
    }
    __forceinline ~NiRefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}
namespace {
// Struct_1408d95e0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408d95e0_a2 {
    unsigned char _pad_0[0x8];
    float normalizedSpeed;  // 08  src: GUESS (medium)
};
}
extern "C" void CombatPath_SetNormalizedSpeed(void* self, float a2);  // 1408d96b0

// sub_14085e100  name: CombatPath::~CombatPath  // src: COMMONLIB (vtable slot 0x0: ~CombatPath() override)
// sub_14085e100: calls sub_1408d8c20(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x38); returns a1.
CombatPath* CombatPath::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14085e100);
    ((void (*)(void*))CombatPath_dtor_d8c20)(this);
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x38);
    return this;
}

// sub_1408d8ba0  name: CombatPath::CombatPath  // src: FO4_PDB (CombatPath::CombatPath, vtref sim 0.75)
// sub_1408d8ba0 -- CombatPath constructor: NiRefObject base (vtable, count, bump the global
// live-object counter), CombatPath vtable, clear/initialise the fields, then pull the path id
// out of the supplied source via sub_140687400.
// Modelled as base+member classes so the EH map matches retail (base dtor sub_140854f30(this),
// smart-pointer member at +0x30 dtor sub_1408dd740).
CombatPath* CombatPath::Construct(Actor* src /* src: GUESS (medium) (source actor passed to CombatPath ctor) */) {
    SKD_FN(1408d8ba0);
    CombatPath* self = this;
    new (self) CombatPath_1408d8ba0((void*)src);
    return self;
}

// sub_1408d8c20  name: CombatPath::~CombatPath  // src: FO4_PDB (CombatPath::~CombatPath, grow rv6 G3)
// sub_1408d8c20 -- CombatPath destructor: set vtable, remove self from the
//   global CombatPath registry's intrusive hash-chain (DAT_143254a80, slot by
//   hashed this, splice out with the MSVC _Hash erase relocation + _invalid_
//   parameter guard), release the owned path object (this[6], interlocked -1 ->
//   vtbl[1] delete), then run the base dtor sub_140854f30. -2 EH frame.
void CombatPath::Destruct(void* lockCtx /* src: GUESS (low) */, void* lockArg3 /* src: GUESS (low) */, void* lockArg4 /* src: GUESS (low) */) {
    SKD_FN(1408d8c20);
    (*(void**)this) = CombatPath_vftable;
    Struct_1408d8c20_registry* registry = (Struct_1408d8c20_registry*)CombatPathManager_pInstance;  // src: GUESS (medium) (global CombatPath registry)
    long long lockKey = CombatPathManager_pInstance + 4;  // src: GUESS (medium) (lock inside registry)
    BSReadWriteLock_LockForWrite(lockKey, lockCtx, lockArg3, lockArg4, -2);
    {
        KeyGuard kg{lockKey};  // src: GUESS (medium) (RAII release of registry lock)
        unsigned hashBits[2];  // src: GUESS (low) (output of SizeOf64 hash)
        BSCRC32_CRC_8Bytes(hashBits, (unsigned long long)this);
        Struct_1408d8c20_bucket* bucket;  // src: GUESS (medium) (hash chain slot)
        if (registry->entries != 0 &&
            (bucket = (Struct_1408d8c20_bucket*)(registry->entries +
                                                 (unsigned long long)(registry->capacity - 1U & hashBits[0]) * 0x28),
             bucket->nxt != 0)) {
            Struct_1408d8c20_bucket* prev = 0;  // src: GUESS (medium) (preceding node in chain)
            do {
                if ((CombatPath*)bucket->key == this) {
                    Struct_1408d8c20_bucket* nxt = (Struct_1408d8c20_bucket*)bucket->nxt;  // src: GUESS (medium) (next node in chain)
                    if ((long long*)nxt == (long long*)registry->nxt) {
                        if (prev != 0)
                            prev->nxt = (long long)registry->nxt;
                        bucket->nxt = 0;
                        CombatPath_ReleaseMembers(&bucket->pathMembers);
                    } else {
                        bucket->nxt = 0;
                        CombatPath_ReleaseMembers(&bucket->pathMembers);
                        if (nxt == 0) {
                            bucket->key = 0;
                            bucket->pathMembers = 0;
                            bucket->unk10 = 0;
                            bucket->unk18 = 0;
                            bucket->nxt = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            long long t = nxt->pathMembers;  // src: GUESS (low) (scratch for node relocation)
                            bucket->key = nxt->key;
                            bucket->pathMembers = t;
                            t = nxt->unk18;
                            bucket->unk10 = nxt->unk10;
                            bucket->unk18 = t;
                            bucket->nxt = nxt->nxt;
                        }
                        nxt->nxt = 0;
                    }
                    registry->freeCount = registry->freeCount + 1;
                    break;
                }
                prev = bucket;
                bucket = (Struct_1408d8c20_bucket*)bucket->nxt;
            } while ((long long*)bucket != (long long*)registry->nxt);
        }
    }
    CombatProjectileAimController* path = this->pathController;  // src: GUESS (medium) (owned path object)
    if (path != 0) {
        int old = _InterlockedExchangeAdd((long*)&path->_refCount, -1);  // src: GUESS (medium) (refcount before decrement)
        if (old == 1)
            path->DeleteThis();
    }
    NiRefObject_dtor_54f30(this);
}

// sub_1408d8fd0  name: CombatPath::Queue  // src: LE_MAP (order: LE has Queue, Start, Stop in this order and Start and Stop follow here; read body: sets the state to 5 or 6; found by agent B)
// sub_1408d8fd0: call virtual slot 0x50 on self; store 5 or 6 (bool result + 5) at self+0x14.
void CombatPath::Queue() {
    SKD_FN(1408d8fd0);
    char isSet = ((BoolVirt)(*(const CombatPath_vtbl**)this)->QueueRequest)(this);  // src: GUESS (low) virtual bool query at slot 0x50
    this->state = (unsigned int)(isSet != 0) + 5;
}

// sub_1408d9000  name: CombatPath::Start  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1408d9000 -- advance a loader/attach state machine (state @ this+0x14).
//   state in {4,5}: if 4, resolve data via sub_1408dcdd0, look up a handler by
//   GUID DAT_143350980, invoke it, finalize the referenced node, release 3 refs.
//   else (state not 4/5): if vf[0x48]() && state==0, finalize + release. Always
//   leaves state = 1. Interlocked refcount release = _InterlockedExchangeAdd(-1).
void CombatPath::Start() {
    SKD_FN(1408d9000);
    int state = (int)this->state;  // src: GUESS (medium)
    if ((unsigned)(state - 4) < 2) {
        if ((int)this->state != 5) {
            Struct_1408d9000_pathData* pathData = 0;  // src: GUESS (medium) -- refcounted path data, vtbl[0] = dtor
            int* taskData = 0;  // src: GUESS (medium) -- PathingTaskData, freed with size 0xB0
            if (CombatPathManager_GetPath_dcdd0(CombatPathManager_pInstance, this, &pathData, &taskData, -2) != 0) {
                long long nodeRef = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)&this->actor, (char**)&nodeRef);
                Struct_1408d9000_node* node = (Struct_1408d9000_node*)nodeRef;  // src: GUESS (medium)
                if (nodeRef != 0) {
                    s64* h = Actor_QMovementControllerNPC(nodeRef);  // src: GUESS (low)
                    s64* handler = ((VfLookup)(*(const IMovementControllerRegisterInterface_vtbl**)((void*)(*h)))->GetInterface_3)((void*)(*h), &IMovementSetGoal_TypeString);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
                    if (handler != 0) {
                        ((IMovementSetGoal*)handler)->SetPath((void*)&taskData, (void*)&pathData);
                        long long* n = Actor_QMovementControllerNPC((long long)node);  // src: GUESS (low)
                        ((void (*)(void*, bool))(*(const MovementControllerNPC_vtbl**)(*n))->SetSprinting)((void*)*n, (int)this->speed == 4);  // class: RECORDED (receiver seen in the original game)
                    }
                }
                if (node != 0) {
                    int old = _InterlockedExchangeAdd((long*)&((Struct_1408d9000_nodeRef*)node)->refCount[0], -1);  // src: GUESS (medium)
                    if (((unsigned)(old - 1) & 0x3ff) == 0)
                        ((NiRefObject*)&node->refObject)->DeleteThis();
                }
            }
            if (taskData != 0) {
                int old = _InterlockedExchangeAdd((long*)taskData, -1);  // src: GUESS (medium)
                if (old == 1) {
                    BSPathingSolution_dtor((MovementControllerAI*)taskData);
                    MemoryManager_FreeBlock_0ba70(taskData, 0xb0);
                }
            }
            if (pathData != 0) {
                int old = _InterlockedExchangeAdd((long*)((long long*)pathData + 1), -1);  // src: GUESS (medium)
                if (old == 1)
                    ((VfFinal)((const PolymorphicObject_vtbl*)pathData->unk00)->DeletingDtor)(pathData, true);
            }
        }
    } else {
        if (((VfChar)(*(const CombatPath_vtbl**)this)->StartRequest)(this) != 0 && (int)this->state == 0) {
            long long nodeRef = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)&this->actor, (char**)&nodeRef);
            Struct_1408d9000_node* node = (Struct_1408d9000_node*)nodeRef;  // src: GUESS (medium)
            long long* n = Actor_QMovementControllerNPC(nodeRef);  // src: GUESS (low)
            ((void (*)(void*, bool))(*(const MovementControllerNPC_vtbl**)(*n))->SetSprinting)((void*)*n, (int)this->speed == 4);  // class: RECORDED (receiver seen in the original game)
            if (node != 0) {
                int old = _InterlockedExchangeAdd((long*)&((Struct_1408d9000_nodeRef*)node)->refCount[0], -1);  // src: GUESS (medium)
                if (((unsigned)(old - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&node->refObject)->DeleteThis();
            }
            this->state = 1;
            return;
        }
    }
    this->state = 1;
}

// sub_1408d9320  name: CombatPath::AddPathRecord  // src: GUESS (confidence: medium) (lazily creates a holder array on owner+0x98, appends a 9-dword record via BSTArray slot reserve, rel)
// sub_1408d9320: lazily create per-owner BSTArray holder, append 9-dword record, release owner ref.
long long CombatPath::AddPathRecord(unsigned* record /* src: GUESS (medium) */) {
    SKD_FN(1408d9320);
    long long retVal;  // src: GUESS (low)
    Struct_1408d9320_ownerRef* ownerRef = (Struct_1408d9320_ownerRef*)this->GetRequest();  // src: GUESS (medium)
    retVal = (long long)ownerRef;
    if (ownerRef) {
        // take a temporary ref on the owner for the duration of this call
        _InterlockedIncrement((volatile long*)&ownerRef->refCount);
        Struct_1407a9f20* holder = (Struct_1407a9f20*)ownerRef->pathRecords;  // src: GUESS (medium)
        if (!holder) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            Opaque_1408d9320_newHolder* newHolder = (Opaque_1408d9320_newHolder*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
            holder = (Struct_1407a9f20*)newHolder;
            if (newHolder) {
                BSTArrayHeapAllocator_ctor((char*)newHolder);
                BSTArrayBase_ctor((char*)&holder->entryCount);
                holder->refCount = 0;
            } else {
                holder = 0;
            }
            if (holder)
                _InterlockedIncrement((volatile long*)&holder->refCount);
            Struct_1407a9f20* oldHolder = (Struct_1407a9f20*)ownerRef->pathRecords;  // src: GUESS (medium) [retyped oldHolder -> Struct_1407a9f20: GUESS (confidence: low), read off the code]
            if (oldHolder != holder) {
                if (holder)
                    _InterlockedIncrement((volatile long*)&holder->refCount);
                ownerRef->pathRecords = (char*)holder;
                // drop the owner's previous holder ref; free it when the last ref goes
                if (oldHolder && _InterlockedExchangeAdd((volatile long*)&oldHolder->refCount, -1) == 1) {
                    BSTArray_dtor_6cf60((long long*)oldHolder);
                    ((void (*)(void*, unsigned long long))operator_delete_sized)(oldHolder, 0x20);  // retail frees (p, size); this was sub_1415a743c() with no arguments
                }
            }
            // release the local ref taken above
            if (holder && _InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) == 1) {
                BSTArray_dtor_6cf60((long long*)holder);
                ((void (*)(void*, unsigned long long))operator_delete_sized)(holder, 0x20);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            }
        }
        void* allocFunctor[2];  // src: GUESS (medium)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = holder;
        unsigned slot = BSTArrayBase_AddUninitialized(&holder->entryCount, (IAllocatorFunctor*)allocFunctor,  // src: GUESS (low)
                                                      holder->unk08, 0x24);  // src: GUESS (medium)
        retVal = slot;
        if (slot != 0xFFFFFFFFu) {
            char* data = (char*)holder->entries;  // src: GUESS (medium)
            unsigned long long index9 = 9ULL * slot;  // src: GUESS (low)
            Struct_1408d9320_dst* dst = (Struct_1408d9320_dst*)&((Struct_1407a9f20_unk00_el*)data)[index9];  // src: GUESS (low)
            dst->unk00 = record[0];
            dst->unk04 = record[1];
            dst->unk08 = record[2];
            dst->unk0C = record[3];
            dst->unk10 = record[4];
            dst->unk14 = record[5];
            dst->unk18 = record[6];
            dst->unk1C = record[7];
            retVal = (unsigned)record[8];
            dst->retVal = retVal;
        }
    }
    if (ownerRef) {
        // drop the temporary owner ref; if it was the last one, run the owner's vtable slot 0
        int prevCount = _InterlockedExchangeAdd((volatile long*)&ownerRef->refCount, -1);  // src: GUESS (medium)
        if (prevCount == 1)
            return (long long)((PolymorphicObject*)ownerRef)->DeletingDtor(prevCount);
    }
    return retVal;  // src: GUESS (low)
}

// sub_1408d9950  name: CombatPath::SetAccelerationDecelerationMult  // src: COMMONLIB (CommonLibSSE-po3)
// Updates MovementParameters on the actor's movement object from scaled float inputs (accelScale, decelScale).
void CombatPath::SetAccelerationDecelerationMult(float accelScale /* src: GUESS (medium) first scale input */, float decelScale /* src: GUESS (medium) second scale input */) {
    SKD_FN(1408d9950);
    Struct_1408d9950_movementObj* movementObj = (Struct_1408d9950_movementObj*)this->GetRequest();  // src: GUESS (low) vfunc slot 5 result
    Struct_1408d9950_movement* movement = (Struct_1408d9950_movement*)movementObj;  // src: GUESS (low) actor movement object
    Struct_1408d9950_handleObj* handleObj;  // src: GUESS (medium) resolved smart pointer target
    Struct_1408d9950_params* params = 0;  // src: GUESS (medium) MovementParameters at movement+0xf8
    Struct_1408d9950_params* paramsHeld = 0;  // src: GUESS (medium) extra ref on params
    char* smartPtr;  // src: GUESS (medium) out of GetSmartPointer
    float accelMult, decelMult;  // src: GUESS (low) scaled inputs
    float minSpeed, maxSpeed;  // src: GUESS (low) values read from params vtbl
    int typeId;  // src: GUESS (medium) cached object type id
    RelGuard g(((char*)movement));

    if (movementObj)
        _InterlockedIncrement((long*)&movementObj->refCount);
    smartPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actor, &smartPtr);
    if (!movement)
        goto L21;
    handleObj = (Struct_1408d9950_handleObj*)smartPtr;
    if (handleObj) {
        params = movement->movementParameters;
        paramsHeld = params;
        if (params) {
            _InterlockedIncrement(&params->refCount);
            handleObj = (Struct_1408d9950_handleObj*)smartPtr;
            params = paramsHeld;
        }
        if (params) {
            typeId = MovementParameters_GetClassType_icrc;
            if (!typeId) {
                BSCRC32_GenerateCRC_e2240((unsigned*)&MovementParameters_GetClassType_icrc, str_MovementParameters, 0);
                typeId = MovementParameters_GetClassType_icrc;
            }
            // Only update when the object type matches the cached id.
            if ((int)((IMovementParameters*)params)->GetType() == typeId) {
                if (accelScale < 0.0f) {
                    accelMult = ((IMovementParameters*)params)->GetAcceleration();
                } else {
                    accelMult = Actor_GetNormalizedAcceleration(handleObj) * accelScale;
                }
                if (decelScale < 0.0f) {
                    decelMult = ((IMovementParameters*)params)->GetDeceleration();  // class: GUESS (confidence: medium) (read, not recorded)
                } else {
                    decelMult = Actor_GetNormalizedDeceleration(handleObj) * decelScale;
                }
                minSpeed = ((IMovementParameters*)params)->GetAngleAcceleration();
                maxSpeed = ((float (*)(void*))(*(const IMovementParameters_vtbl**)params)->GetMaxRotationSpeed)(params);
                params->moveSpeed = ((IMovementParameters*)params)->GetMaxSpeed();
                params->accelMult = accelMult;
                params->decelMult = decelMult;
                params->maxSpeed = maxSpeed;
                params->minSpeed = minSpeed;
            }
        }
        if (params) {
            if (_InterlockedExchangeAdd(&params->refCount, -1) == 1)
                ((PolymorphicObject*)paramsHeld)->DeletingDtor(1);
        L21:
            handleObj = (Struct_1408d9950_handleObj*)smartPtr;
        }
    }
    // Release the smart pointer reference taken by GetSmartPointer.
    if (handleObj && ((_InterlockedExchangeAdd((long*)&handleObj->refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)&handleObj->refObject)->DeleteThis();
}

// sub_1408d9cf0  name: CombatPath::SaveGame  // src: COMMONLIB (vtable slot 0x3: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1408d9cf0 -- save-game writer: base write, the referenced form (looked up from +0x10 and
// serialised with a scoped ref), three 4-byte fields, two sub-records and a trailing ref (+0x30).
void CombatPath::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1408d9cf0);
    CombatObject_SaveGame(this, buf);
    unsigned id = this->actor;  // src: GUESS (medium)
    {
        FormRef r;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&id, &r.p);
        BGSSaveGameBuffer_SaveFormID_39b00(buf, r.p, 0);
    }
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->state, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->lastState, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->speed, 4, 4, 0);
    AITimer_SaveGame(&this->waitTimer, buf);
    AITimer_SaveGame(&this->retryTimer, buf);
    CombatObject_Save(buf, *(void**)((char*)this + 0x30));
}

// sub_1408d9df0  name: CombatPath::LoadGame  // src: COMMONLIB (vtable slot 0x4: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1408d9df0 -- save-game reader (counterpart of sub_1408d9cf0): read the form id, resolve it to
// an Actor (falling back to the default id when it is not a plain actor), read three 4-byte fields,
// two sub-records, and a ref-counted pointer stored at +0x30.
void CombatPath::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1408d9df0);
    CombatObject_LoadGame(this, buf);
    unsigned formId = 0;  // src: GUESS (medium) id read from the save buffer
    buf->ReadTag3((int*)&formId);
    Actor* actorRef = (Actor*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, desc_1420db9f8, desc_1420df628, 0);  // src: GUESS (medium) resolved actor
    unsigned actorHandle;  // src: GUESS (medium) handle stored in this->actor
    if (actorRef && (actorRef->_refCount & 0x3ff) == 0) {
        actorHandle = BSUntypedPointerHandle_16_10_hNull;
    } else {
        unsigned handleBuf[4];  // src: GUESS (low) out-buffer filled by sub_14017e4b0
        BSPointerHandleManager_GetHandle(handleBuf, actorRef);
        actorHandle = handleBuf[0];
    }
    this->actor = actorHandle;
    ((void (*)(BGSLoadGameBuffer*, void*, int, int))BGSLoadGameBuffer_LoadDataEndian)(buf, &this->state, 4, 4);
    ((void (*)(BGSLoadGameBuffer*, void*, int, int))BGSLoadGameBuffer_LoadDataEndian)(buf, &this->lastState, 4, 4);
    ((void (*)(BGSLoadGameBuffer*, void*, int, int))BGSLoadGameBuffer_LoadDataEndian)(buf, &this->speed, 4, 4);
    AITimer_LoadGame(&this->waitTimer, buf);
    AITimer_LoadGame(&this->retryTimer, buf);
    CombatProjectileAimController* newPtr = (CombatProjectileAimController*)ReadTaggedObject_55090(buf);  // src: GUESS (low) ref-counted object read from buffer
    CombatProjectileAimController* oldPtr = this->pathController;  // src: GUESS (medium) previously held ref-counted object
    if ((char*)oldPtr != (char*)newPtr) {
        if (newPtr) _InterlockedIncrement((volatile long*)&newPtr->_refCount);
        this->pathController = newPtr;
        if (oldPtr) {
            if (_InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
                oldPtr->DeleteThis();
        }
    }
}

// sub_1408da4d0  name: CombatPath::UpdateRequest  // src: GUESS (confidence: high) (resolves the actor, refreshes its current pathing request, state 5 when CombatController::SetupPathingRequest refuses)
// Lookup a handle, cache a ref-counted entry, update fields and conditionally release refs (sub_1408da4d0).
char CombatPath::UpdateRequest() {
    SKD_FN(1408da4d0);
    CombatPath* self /* src: GUESS (medium) */ = this;
    char result;  // src: GUESS (medium) return value
    Held hold;  // src: GUESS (medium) RAII release of the lookup entry
    hold.p = 0;
    char*& handleOut = hold.p;  // src: GUESS (medium) out-param of handle lookup
    Actor* ref;  // src: GUESS (medium) resolved handle target
    CombatPathingRequest* entry;  // src: GUESS (medium) ref-counted cached entry
    CombatPathingRequest* entryRefCount;  // src: GUESS (medium) entry+8 refcount slot
    Struct_1408d9000_pathData* owner;  // src: GUESS (low) object from ref
    char* iface;  // src: GUESS (low) interface pointer from owner
    CombatController* linked;  // src: GUESS (low) ref+0x160 field
    MovementControllerAI* old;  // src: GUESS (low) ref released below
    MovementControllerAI* ptrOut;  // src: GUESS (low) out-param for GetSmartPointer
    long refCountAfter;  // src: GUESS (low) result of decrement

    result = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&self->actor, &handleOut);
    ref = (Actor*)handleOut;
    if (ref) {
        entry = (CombatPathingRequest*)self->UpdateCurrentRequest();
        entryRefCount = (CombatPathingRequest*)&entry->_refCount;
        if (entry) {
            _InterlockedIncrement((volatile long*)entryRefCount);
            ref = (Actor*)handleOut;
        }
        {
            Scratch s;  // src: GUESS (medium) scratch buffer for the path location
            Pathing_MakePathingLocation_d71a0(Pathing_pInstance, (T*)s.d, ref);
            BSPathingLocation_assign((Rec*)&entry->start, (const Rec*)s.d);
            entry->start.tangent = MovementPathManagerArbiter_GetHeadingDelta((char*)&static_cast<ActorState&>(*ref));
            entry->start.location.clientData = 1;
            self->SetupDestination();
            owner = (Struct_1408d9000_pathData*)((char* (*)(char* a))Actor_QMovementControllerNPC)((char*)ref);
            iface = (char*)((IMovementControllerRegisterInterface*)(owner->unk00))->GetInterface_3(IMovementQueryPathingState_TypeString);
            ptrOut = 0;
            if (iface && ((IMovementQueryPathingState*)iface)->GetCurrentPath(&ptrOut)) {
                sub_1408e4f90((char*)entry, (char**)&ptrOut);
            }
            linked = ref->combatController;
            if (linked && !CombatController_SetupPathingRequest((char*)linked, (char*)entry)) {
                self->state = 5;
            }
            old = ptrOut;
            if (old && _InterlockedExchangeAdd((volatile long*)old, -1) == 1) {
                BSPathingSolution_dtor(old);
                ((void (*)(void* p, unsigned long long size))operator_delete_sized)(old, 0xB0);
            }
        }
        refCountAfter = _InterlockedExchangeAdd((volatile long*)entryRefCount, -1);
        if (refCountAfter == 1) {
            result = ((char (*)(char*, int))(*(const CombatPathingRequest_vtbl**)entry)->__vecDelDtor)((char*)entry, 1);
        }
        ref = (Actor*)handleOut;
    }
    return result;
}

// sub_1408d8da0  name: CombatPath::Update  // src: LE_MAP (?Update@CombatPath@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1408d8da0 -- per-tick state-machine update of a tracked-target object (state word @+0x14, prev @+0x18).
//   states 1..3: resolve the target (ref-counted holder from sub_14018ff80(self+0x10,&ref), 'o' = sub_1408ede90(self)
//   with lock-inc/dec); ask the resolver (sub_1406a51b0(ref)->vfn3(&DAT_143350988) -> vfn8(&o)) for a verdict:
//     3 -> state 4, 1 -> state 1, other(>=1) -> state 2 if state==1;  on no verdict: unless a gate passes
//     (state!=1 and sub_1411b7080(o+0x10) and !sub_1407b5f50(DAT_143230a10,o+0x58)) either run the
//     cooldown path (state:=5 when now-[0x20] > [0x24], else [0x28]=now,[0x2c]=0.25f,state=3) or, when the gate
//     passes, refresh (sub_1408da4d0/sub_1408d9000) once now-[0x28] > [0x2c];
//   then release 'o'; if state still 1..3 call vfn6(self) and notify owner [0x30]->vfn5(self), else
//   ref-resolver vfn10(0); drop 'ref' (RefGuard, count @+0x28, dispose via vfn1).
//   state 6: state = sub_1408dcf80(DAT_143254a80, self).
// True extent 539 bytes.
void CombatPath::Update() {
    SKD_FN(1408d8da0);
    int state = this->state;  // src: GUESS (high) state word @+0x14
    this->lastState = state;  // previous state
    if ((unsigned)(state - 1) <= 2) {
        RefGuard_1408d8da0 ref;  // src: GUESS (medium) ref-counted holder of the target
        ref.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actor, &ref.p);
        Opaque_1408d8da0_holder* holder = (Opaque_1408d8da0_holder*)ref.p;  // src: GUESS (medium) resolved target holder
        if (holder != 0) {
            CombatPathingRequest* target = sub_1408ede90(this);  // src: GUESS (medium) object locked with inc/dec
            if (target != 0) {
                _InterlockedIncrement((long*)&target->_refCount);
                holder = (Opaque_1408d8da0_holder*)ref.p;
            }
            IMovementControllerRegisterInterface* resolver = (IMovementControllerRegisterInterface*)*((void** (*)(void*))Actor_QMovementControllerNPC)(holder);  // src: GUESS (medium) verdict resolver
            int verdict = 0;
            bool hasVerdict = false;  // src: GUESS (medium) resolver produced a verdict >= 1
            if (resolver != 0) {
                IMovementQueryPathingState* verdictObj = (IMovementQueryPathingState*)resolver->GetInterface_3(IMovementQueryPathingState_TypeString);  // src: GUESS (low)
                if (verdictObj != 0) {
                    verdict = ((int (*)(void*, void*))(*(const IMovementQueryPathingState_vtbl**)verdictObj)->GetRequestState)(verdictObj, &target);
                    hasVerdict = verdict >= 1;
                }
            }
            if (hasVerdict) {
                if (verdict == 3)
                    this->state = 4;
                else if (verdict == 1)
                    this->state = verdict;
                else if ((int)this->state == 1)
                    this->state = 2;
            } else {
                // no verdict: either cooldown path or refresh, depending on the gate
                if ((int)this->state == 1 ||
                    BSPathingLocation_HasNavMeshData(&target->start) == 0 ||
                    StaticAvoidNodeManager_IsLocationInAvoidNode(StaticAvoidNodeManager_pInstance, &target->goal.location) != 0) {
                    float now = AITimer_fTimer;  // src: GUESS (high) current game time
                    if (now - this->retryTimer.startTime > this->retryTimer.targetTime) {
                        this->state = 5;
                    } else {
                        this->waitTimer.startTime = now;
                        *(unsigned int*)&this->waitTimer.targetTime = 0x3e800000u;  // 0.25f
                        this->state = 3;
                    }
                } else if (AITimer_fTimer - this->waitTimer.startTime > this->waitTimer.targetTime) {
                    CombatPath_UpdateRequest(this);
                    this->Start();
                }
            }
            if (target != 0) {
                if (_InterlockedExchangeAdd((long*)&target->_refCount, -1) == 1)
                    ((void (*)(void*, int))(*(const CombatPathingRequest_vtbl**)target)->__vecDelDtor)(target, 1);
            }
        }
        if ((unsigned)((int)this->state - 1) <= 2) {
            this->UpdateDestination();  // src: GUESS (confidence: low) (read off the code: vcall CombatPath)
            CombatProjectileAimController* owner = this->pathController;
            if (owner != 0)
                ((void (*)(void*, void*))(*(CombatProjectileAimController_vtbl**)owner)->CheckAim)(owner, this);
        } else {
            char* resolverAgain = (char*)*((void** (*)(void*))Actor_QMovementControllerNPC)(holder);  // src: GUESS (low) resolver reused for teardown
            ((MovementControllerNPC*)resolverAgain)->SetSprinting(0);
        }
    } else if (state == 6) {
        this->state = CombatPathManager_UpdatePath(((void*)CombatPathManager_pInstance), this);
    }
}

// sub_1408d9290  name: CombatPath::GetPathDestination  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatPath::GetPathDestination: gets the path's request by a virtual function and copies its goal location out, false without one; stands behind Stop)
// Getter-then-copy: fetch refcounted obj via vfunc+0x28, copy its +0x58 sub-record into a2, release ref via RAII guard.
long long CombatPath::GetPathDestination(void* dst__p) {
    SKD_FN(1408d9290);
    Rec* dst /* src: GUESS (low) */ = (Rec*)dst__p;
    RefRel refGuard;  // src: GUESS (medium) -- releases the refcount on scope exit
    refGuard.obj = 0;
    refGuard.rc = 0;
    unsigned char ok /* src: GUESS (high) */ = 0;
    Struct_1408d9290_ref* ref /* src: GUESS (medium) */ = (Struct_1408d9290_ref*)((void* (*)(void*))(*(CombatPath_vtbl**)(this))->GetRequest)(this);
    refGuard.obj = (char*)ref;
    refGuard.rc = (volatile long*)&ref->refCount;
    if (ref) {
        _InterlockedIncrement(refGuard.rc);
        BSPathingLocation_assign(dst, (const Rec*)&ref->goalLocation);
        ok = 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_1408d9610  name: CombatPath::SetSpeed  // src: FO4_PDB (order: between 1408d95e0 and 1408d9950; position, no other candidate close, 1 direct neighbour paired; FO4 size 165, here 143)
// sub_1408d9610: look up object via sub_14018ff80, apply float update to it, then release the ref.
void CombatPath::SetSpeed(float f) {
    SKD_FN(1408d9610);
    TESObjectREFR* out = 0;  // src: GUESS (medium) smart-pointer result of the handle lookup
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actor, (char**)&out);
    TESObjectREFR* object = out;  // src: GUESS (medium) looked-up object; refcount at +0x28
    if (object) {
        float r = IMovementState_NormalizeSpeed(&static_cast<ActorState&>(*(Actor*)object), f);  // src: GUESS (low) updated value (ActorState base at +0xC0)
        this->SetNormalizedSpeed(r);
    }
    if (object) {
        // release the reference taken by the lookup
        unsigned int old = _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1);  // src: GUESS (medium) previous refcount
        unsigned int v = old - 1;  // src: GUESS (medium) new refcount
        if ((v & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*object).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
    }
}

// sub_1408d96b0  name: CombatPath::SetNormalizedSpeed  // src: FO4_PDB (?SetNormalizedSpeed@CombatPath@@IEAAXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1408d96b0: updates or constructs MovementParameters on an actor's movement state
void CombatPath::SetNormalizedSpeed(float newF10 /* src: GUESS (low) */) {
    SKD_FN(1408d96b0);
    // vtbl slot 5 (+0x28) returns the movement state block
    Struct_1408d96b0_state* state = (Struct_1408d96b0_state*)this->GetRequest();  // src: GUESS (medium)
    if (!state)
        return;

    float maxVal = fCombatPathingNormalizedRotationSpeed;  // src: GUESS (medium)
    maxVal = (maxVal > newF10) ? maxVal : newF10;

    char* cur = (char*)state->movementParameters;
    if (cur) {
        unsigned nameId = (MovementParameters_GetClassType_icrc);  // src: GUESS (medium)
        if (!nameId) {
            BSCRC32_GenerateCRC_e2240(&(*(unsigned*)&MovementParameters_GetClassType_icrc), "MovementParameters", 0);
            nameId = (MovementParameters_GetClassType_icrc);
        }
        unsigned curId = ((IMovementParameters*)cur)->GetType();  // src: GUESS (medium)
        if (curId == nameId) {
            // reuse the existing MovementParameters in place
            Struct_1408d96b0_mp* mp = (Struct_1408d96b0_mp*)state->movementParameters;  // src: GUESS (medium)
            float savedF20 = ((IMovementParameters*)mp)->GetAngleAcceleration();  // src: GUESS (medium)
            float savedF18 = ((IMovementParameters*)mp)->GetDeceleration();  // src: GUESS (medium)
            float savedF10 = ((IMovementParameters*)mp)->GetAcceleration();  // src: GUESS (medium)
            mp->maxSpeed = newF10;
            mp->acceleration = savedF10;
            mp->deceleration = savedF18;
            mp->maxVal = maxVal;
            mp->angleAcceleration = savedF20;
            return;
        }
    }

    ActorHandleRef ref((unsigned*)&this->actor);
    float scale1 = fCombatPathingAccelerationMult;  // src: GUESS (low)
    Actor* actor = (Actor*)(ref.p);  // src: GUESS (medium)
    float val1 = Actor_GetNormalizedAcceleration(actor) * scale1;  // src: GUESS (low)
    float scale2 = fCombatPathingDecelerationMult;  // src: GUESS (low)
    float val2 = actor->GetNormalizedDeceleration() * scale2;  // src: GUESS (low)
    float scale3 = fCombatPathingRotationAccelerationMult;  // src: GUESS (low)
    float val3 = Actor_GetNormalizedAngleAcceleration(actor) * scale3;  // src: GUESS (low)

    MovementParameters_tu* mp = new MovementParameters_tu(newF10, val1, val2, maxVal, val3);  // src: GUESS (medium)
    if (mp) {
        _InterlockedIncrement(&mp->refCount);
        _InterlockedIncrement(&mp->refCount);
    }

    MovementParameters_tu* old = (MovementParameters_tu*)state->movementParameters;  // src: GUESS (medium)
    if (mp != old) {
        if (mp)
            _InterlockedIncrement(&mp->refCount);
        state->movementParameters = mp;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((PolymorphicObject*)old)->DeletingDtor(1);
        }
    }

    if (mp) {
        if (_InterlockedExchangeAdd(&mp->refCount, -1) == 1) {
            ((PolymorphicObject*)mp)->DeletingDtor(1);
        }
        if (_InterlockedExchangeAdd(&mp->refCount, -1) == 1) {
            ((PolymorphicObject*)mp)->DeletingDtor(1);
        }
    }
}

// sub_1408d9ca0  name: CombatPath::SetSearchRadius  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatPath::SetSearchRadius: writes a radius into the path's request, which it gets by a virtual function; stands before SaveGame)
// sub_1408d9ca0: get object via vslot 0x28, AddRef, store float at +0x108, Release (delete on zero).
void* CombatPath::SetSearchRadius(float value /* src: GUESS (medium) */) {
    SKD_FN(1408d9ca0);
    Struct_1408d9ca0_target* target = (Struct_1408d9ca0_target*)((void* (*)(void*))(*(CombatPath_vtbl**)(this))->GetRequest)(this);  // src: GUESS (medium) (vslot 0x28 returns the held object)
    if (target) {
        _InterlockedIncrement((volatile long*)&target->refCount);
        target->searchRadius = value;
        // Drop the reference taken above; delete via vslot 0 when it was the last one.
        if (_InterlockedExchangeAdd((volatile long*)&target->refCount, -1) == 1)
            return (void*)((PolymorphicObject*)target)->DeletingDtor(1);
    }
    return target;  // src: GUESS (low)
}

// sub_1408dc4d0  name: CombatPathDestinationRefs::Update  // src: FO4_PDB (order: between 1408db940 and 1408dc9a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 282, here 450)
unsigned CombatPath::UpdateTargetState_1408dc4d0(unsigned* other /* src: GUESS (medium) */) {
    SKD_FN(1408dc4d0);
    unsigned stateCode = 0;  // src: GUESS (medium)
    if (other[6] == 1) {
        int otherState = other[5];  // src: GUESS (medium)
        if (((otherState - 1) & 0xFFFFFFFD) != 0 && (unsigned)(otherState - 1) <= 2 && (*(unsigned int*)this) == 0) {
            Struct_1408dc4d0_owner* owner = (Struct_1408dc4d0_owner*)((CombatPath*)other)->GetRequest();  // src: GUESS (medium)
            unsigned long long stateIndex = owner->stateIndex;  // src: GUESS (medium)
            if ((unsigned)stateIndex != 0xFFFFFFFFu) {
                char* table = (char*)this->pathController;  // src: GUESS (medium)
                (*(unsigned int*)this) = *(unsigned*)(table + 8 * stateIndex);
                *(unsigned int*)&this->retryTimer.startTime = *(unsigned*)(table + 8 * (unsigned long long)owner->stateIndex + 4);
                char* refObj = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)this, &refObj);
                RefRel_1408dc4d0 refGuard(refObj);  // src: GUESS (low) (releases helper ref on scope exit)
                TESObjectREFR* refHolder = (TESObjectREFR*)refObj;  // src: GUESS (medium)
                unsigned* entry;  // src: GUESS (low)
                unsigned stateWord;  // src: GUESS (low)
                unsigned lookupBuf[8];  // src: GUESS (low)
                // splitlocal_fix: retail stack record rsp+0x28..0x40 {snapshot +0x0, snapshotTail +0x10} as ONE object (were separate locals)
                alignas(16) unsigned char slf_snapshot[0x8 + 0x20];
                using slf_snapshot_t0 = unsigned[4];  // src: GUESS (low)
                slf_snapshot_t0& snapshot = *reinterpret_cast<slf_snapshot_t0*>(slf_snapshot + 0x8 + 0x0);  // src: GUESS (low)
                static_assert(sizeof(slf_snapshot_t0) <= 0x10, "splitlocal_fix: snapshot overruns its retail slot");
                using slf_snapshot_t1 = long long;  // src: GUESS (low)
                slf_snapshot_t1& snapshotTail = *reinterpret_cast<slf_snapshot_t1*>(slf_snapshot + 0x8 + 0x10);  // src: GUESS (low)
                static_assert(sizeof(slf_snapshot_t1) <= 0x8, "splitlocal_fix: snapshotTail overruns its retail slot");
                if (refHolder) {
                    unsigned* ret = refHolder->GetWorldLocation(lookupBuf);  // src: GUESS (low)
                    entry = ret;
                    stateWord = *ret;
                } else {
                    stateWord = this->_refCount;
                    snapshot[0] = stateWord;
                    snapshot[1] = *(unsigned int*)&this->unk0C;
                    snapshot[2] = this->actor;
                    snapshotTail = (*(long long*)&this->lastState);
                    entry = snapshot;
                }
                this->_refCount = stateWord;
                *(unsigned int*)&this->unk0C = entry[1];
                this->actor = entry[2];
                (*(long long*)&this->lastState) = *((long long*)entry + 2);
            }
        }
    }
    if (other[5] == 2 && other[6] != 1) {
        char* gateObj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)this, &gateObj);
        RefRel_1408dc4d0 gateGuard(gateObj);  // src: GUESS (low) (releases helper ref on scope exit)
        Opaque_1408dc4d0_gateObj* gateRef = (Opaque_1408dc4d0_gateObj*)gateObj;  // src: GUESS (medium)
        if (gateRef) {
            // timing window check; a refresh is only valid inside it
            if ((AITimer_fTimer - this->retryTimer.targetTime) > this->waitTimer.startTime && ((bool (*)(char* self, unsigned* other))CombatPathDestinationRef_UpdateRef)((char*)this, other)) {
                stateCode = 2;
            }
        } else {
            stateCode = 1;
        }
    }
    return stateCode;  // src: GUESS (low)
}

// sub_1408ede90  name: CombatPathUtilities::GetPathingRequest  // src: LE_MAP (?GetPathingRequest@CombatPathUtilities@@SAPAVBSPathingRequest@@PAVCombatPath@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 3.1 above the next one)
CombatPathingRequest* CombatPath::ResolveCombatOwner() {
    SKD_FN(1408ede90);
    try {
        Struct_1408ede90_owner* owner = (Struct_1408ede90_owner*)this->GetRequest();  // src: GUESS (medium) (vcall result is the owning object)
        if (owner) {
            unsigned tlsSlotIndex = g_tls_index;  // src: GUESS (medium) (index into TLS slot table)
            ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TEB thread-local storage pointer)
            Struct_1408ede90_tlsBlock* tlsBlock = (Struct_1408ede90_tlsBlock*)tlsBase[tlsSlotIndex];  // src: GUESS (medium) (per-thread block for this index)
            if (CombatPathUtilities_GetPathingRequest_guard > tlsBlock->initThreadEpoch) {
                crt_Init_thread_header(&CombatPathUtilities_GetPathingRequest_guard);
                if (CombatPathUtilities_GetPathingRequest_guard == -1) {
                    unsigned initValue = 0;  // src: GUESS (low) (one-time init output)
                    BSCRC32_GenerateCRC_e2240(&initValue, str_CombatPathingRequestAdapter, 0);
                    CombatPathUtilities_GetPathingRequest_static_int = initValue;
                    crt_Init_thread_footer(&CombatPathUtilities_GetPathingRequest_guard);
                }
            }
            int cachedValue = CombatPathUtilities_GetPathingRequest_static_int;  // src: GUESS (medium) (cached value from init)
            if ((int)((BSPathingRequest*)owner)->GetType() == cachedValue)
                return (CombatPathingRequest*)(owner->adaptedRequest);
            return (CombatPathingRequest*)owner;
        }
        return (CombatPathingRequest*)owner;
    } catch (...) {
        throw;
    }
}

// sub_1408d9bb0  name: CombatPath::CalculateSpeed  // src: LE_MAP (?CalculateSpeed@CombatPath@@SAMPAVActor@@W4SPEED@1@W4DIRECTION@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408d9bb0: fills a 12-dword table via vtable call, selects float pair from table, forwards to sub_1408f1c10.
// static
float CombatPath::CalculateSpeed(Actor* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, int mode /* src: GUESS (low) */) {
    SKD_FN(1408d9bb0);
    int pathTable[12];  // src: GUESS (medium)
    unsigned long long* cursor = (unsigned long long*)pathTable;  // src: GUESS (medium)
    s64 remaining = 5;  // src: GUESS (medium)
    do {
        *cursor++ = 0;
        --remaining;
    } while (remaining);
    pathTable[10] = 0;
    // obj is the address of the ActorState interface subobject at +0xC0
    ActorState* obj = (ActorState*)&(((Struct_VATS_target*)self)->unkC0);  // src: GUESS (medium)
    if (!((unsigned char (*)(void*, int*))(*(ActorState_vtbl**)obj)->DoGetCurrentMaxSpeeds)(obj, pathTable))
        return kFloat_100;
    if ((unsigned)(mode - 2) <= 1 && !MovementUtils_CanStrafe(pathTable))
        mode = 0;
    int pairIndex = g_CombatPath_CalculateSpeed_d9bb0_data[mode];  // src: GUESS (low)
    float baseValue = *((float*)g_pSettingT_8[index] + 2);  // src: GUESS (low)
    return InterpolateTwoSegmentClamped(baseValue, 0.0f, kFloat_1_copy10, kFloat_2_copy2, 0.0f,  // src: GUESS (low)
                                        *(float*)&pathTable[2 * pairIndex], *(float*)&pathTable[2 * pairIndex + 1]);
}

// sub_1408d9f10  name: CombatPath::GetSpeedName  // src: FO4_PDB (?GetSpeedName@CombatPath@@IEBAXPEADI@Z, matched within its source file (tools: small pool), confidence: medium: score 24.4, gap 21.4)
// sub_1408d9f10: queries actor movement state/speed and copies the speed tier label into outBuf
void CombatPath::GetSpeedName(char* outBuf /* src: GUESS (medium) */, unsigned int bufSize /* src: GUESS (high) */) {
    SKD_FN(1408d9f10);
    CombatPath* self /* src: GUESS (medium) */ = this;
    rsize_t cap = bufSize;  // src: GUESS (medium)
    strcpy_s(outBuf, cap, "NONE");

    HandleRefGuard actor;
    unsigned* handlePtr = &self->actor;  // src: GUESS (medium)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(handlePtr, &actor.p);

    Struct_1408d9f10_controller* controller = (Struct_1408d9f10_controller*)(*(char* (**)(void*))(*(char**)self + 0x28))(self);  // src: GUESS (medium)
    NiRefGuard ctrlGuard(((char*)controller));  // src: GUESS (medium)

    if (controller && actor.p) {
        const char* label = nullptr;  // src: GUESS (medium)
        if (Actor_GetWantSprinting((Actor*)actor.p)) {
            label = "SPRINTING";
        } else {
            float curSpeed = 0.0f;  // src: GUESS (medium)
            void* subObj = controller->speedController;  // src: GUESS (low)
            if (subObj) {
                float scale = (*(float (**)(void*))(*(char**)subObj + 8))(subObj);  // src: GUESS (low)
                curSpeed = IMovementState_DenormalizeSpeed((IMovementState*)(actor.p + 0xC0), scale);
            }

            int idx = 3;  // src: GUESS (medium)
            float** settingPtr = &((float**)g_pSettingT_8)[3];  // src: GUESS (medium)
            for (;;) {
                float tierSpeed;  // src: GUESS (medium)
                {
                    HandleRefGuard tempActor;  // src: GUESS (medium)
                    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(handlePtr, &tempActor.p);
                    if (tempActor.p) {
                        tierSpeed = IMovementState_DenormalizeSpeed((IMovementState*)(tempActor.p + 0xC0), (*settingPtr)[2]);
                    } else {
                        tierSpeed = 0.0f;
                    }
                }

                if (fabsf(curSpeed - tierSpeed) < 1.0f) {
                    label = g_pszWALK[idx];
                    break;
                }
                if (curSpeed > tierSpeed) {
                    strcpy_s(outBuf, cap, g_pszWALK[idx]);
                    strcat_s(outBuf, cap, "/");
                    strcat_s(outBuf, cap, g_pszWALK[idx + 1]);
                    return;
                }
                --idx;
                --settingPtr;
                if (settingPtr < ((float**)g_pSettingT_8)) {
                    return;
                }
            }
        }
        strcpy_s(outBuf, cap, label);
    }
}

// sub_1408d95e0  name: CombatPath::SetSpeed  // src: FO4_PDB (order: between 1408d8da0 and 1408d9950; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 34, here 33)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408d95e0: sets state index at +0x1C and updates float value from table DAT_1420b9f58
void CombatPath::SetSpeed_1408d95e0(int speedIndex /* src: GUESS (medium) */) {
    SKD_FN(1408d95e0);
    Struct_1408ae960* pathState = (Struct_1408ae960*)this;
    if (pathState->unk1C != speedIndex) {
        pathState->unk1C = speedIndex;
        CombatPath_SetNormalizedSpeed(pathState, ((Struct_1408d95e0_a2*)g_pSettingT_8[speedIndex])->normalizedSpeed);
    }
}
