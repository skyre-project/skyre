// MovementPathManagerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerArbiter.h
#include "types/MovementAgent.h"
#include "types/MovementAgentPathFollowerVirtual.h"
#include "types/PathingRequest.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementMessageInterface.h"
#include "types/IMovementPathManagerDataTracker.h"
#include "polymorphic_object.h"
#include "types/MovementMessage.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/MovementPathManagerNullTracker.h"
#include "types/Struct_140528cd0.h"
#include "types/IMovementPathManagerAgent.h"
#include "types/Struct_1411d31c0.h"
#include "types/MovementMessagePathComplete.h"
#include "types/MemoryManager.h"
#include "types/MovementArbiter.h"
#include "types/MovementPathManagerArbiter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/MovementControllerAI.h"
#include "types/MovementControllerNPC.h"
#include <stddef.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include <string.h>
#include "types/Struct_1411f2e50.h"
#include "types/MovementPathRecord.h"
#include "types/IMovementState.h"
#include "win_macro_names.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_Ptr50_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ptr50_c {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1411d3f30_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d3f30_this {
    unsigned char ownerBytes[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1411d3fd0_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d3fd0_this {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411d4080_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d4080_this {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411d4110_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d4110_this {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411d4470_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d4470_this {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411d44d0_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d44d0_this {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411d4530_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d4530_this {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411d45f0_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d45f0_this {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411d3920_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d3920_self_2 {
    unsigned char _pad_0[0x20];
    unsigned int agentCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d3920_self_2) == 0x24, "Struct_1411d3920_self_2 layout");
}

namespace {
// Struct_1411d31c0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d31c0_subObj {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d31c0_subObj) == 0x18, "Struct_1411d31c0_subObj layout");
}

namespace {
// Struct_1411d3920_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d3920_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d3920_newRef) == 0xC, "Struct_1411d3920_newRef layout");
}

namespace {
// Struct_1411d3920_oldRef2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d3920_oldRef2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d3920_oldRef2) == 0xC, "Struct_1411d3920_oldRef2 layout");
}

namespace {
// Struct_1411d3da0_newVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d3da0_newVal {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d3da0_newVal) == 0xC, "Struct_1411d3da0_newVal layout");
}

namespace {
// Struct_1411d3da0_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d3da0_oldVal {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411d3da0_oldVal) == 0x10, "Struct_1411d3da0_oldVal layout");
}

namespace {
// Struct_1411d31c0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d31c0_refObj {
    unsigned char _pad_0[0x20];
    unsigned char messageCount[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411d31c0_refObj) == 0x28, "Struct_1411d31c0_refObj layout");
}

namespace {
// Struct_1411d3f30_oldPath: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d3f30_oldPath {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d3f30_oldPath) == 0x10, "Struct_1411d3f30_oldPath layout");
}

namespace {
// Struct_1411d4590_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d4590_base {
    unsigned char _pad_0[0x28];
    int state;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    long long request;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d4590_base) == 0x38, "Struct_1411d4590_base layout");
}

namespace {
// Struct_1411d3c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d3c00_self {
    unsigned char _pad_0[0x20];
    int agentCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x14];
    char* request;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned char state[0x8];  // 48  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (MovementPathManagerArbiter::eState)
};
static_assert(sizeof(Struct_1411d3c00_self) == 0x50, "Struct_1411d3c00_self layout");
}

namespace {
// Struct_1411d3f30_currentPath: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d3f30_currentPath {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d3f30_currentPath) == 0xC, "Struct_1411d3f30_currentPath layout");
}

namespace {
// Struct_1411d4310_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d4310_node {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int capacityFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned char size[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411d4310_node) == 0x28, "Struct_1411d4310_node layout");
}

namespace {
// Struct_1411d4310_nodeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d4310_nodeRef {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1411d4310_nodeRef) == 0x30, "Struct_1411d4310_nodeRef layout");
}

namespace {
// Struct_1411d36c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d36c0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1411d36c0_obj) == 0x8, "Struct_1411d36c0_obj layout");
}

// Opaque_1411d36c0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d36c0_query;

// Opaque_1411d37d0_matched: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d37d0_matched;

// Opaque_1411d37d0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d37d0_query;

// Opaque_1411d3c00_list: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d3c00_list;

namespace {
// Struct_1411d3ad0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d3ad0_newRef {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int capacityFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned long long size;           // 20  src: GUESS (low)
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_1411d3ad0_newRef) == 0x30, "Struct_1411d3ad0_newRef layout");
}

namespace {
// Struct_1411d3da0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d3da0_cur {
    unsigned char _pad_0[0xD0];
    unsigned int flags;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_1411d3da0_cur) == 0xD8, "Struct_1411d3da0_cur layout");
}

namespace {
// Struct_1411d3da0_newSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d3da0_newSlot {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int capacityFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned long long size;           // 20  src: GUESS (low)
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_1411d3da0_newSlot) == 0x30, "Struct_1411d3da0_newSlot layout");
}

namespace {
// Struct_1411d3920_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d3920_cur {
    void* unk00;  // 00
    unsigned char _pad_8[0xC8];
    unsigned int flags;  // D0  src: GUESS (low)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_1411d3920_cur) == 0xD8, "Struct_1411d3920_cur layout");
}

namespace {
// Struct_1411d3ad0_newObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d3ad0_newObj {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int capacityFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned char size[0x8];           // 20  src: GUESS (low)
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_1411d3ad0_newObj) == 0x30, "Struct_1411d3ad0_newObj layout");
}

namespace {
// Struct_1411d3c00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d3c00_entry {
    unsigned char _pad_0[0x3B];
    unsigned char isForced;  // 3B  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    float scale;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1411d3c00_entry) == 0x48, "Struct_1411d3c00_entry layout");
}

namespace {
// Struct_1411d3da0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d3da0_block {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int capacityFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned char size[0x8];           // 20  src: GUESS (low)
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_1411d3da0_block) == 0x30, "Struct_1411d3da0_block layout");
}

namespace {
// Struct_1411d3920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d3920_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0xC];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_1411d3920_self) == 0x68, "Struct_1411d3920_self layout");
}

namespace {
// Struct_1411d3ad0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d3ad0_self {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
    void* unk38;  // 38
    unsigned char _pad_40[0x8];
    void* unk48;                        // 48
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_1411d3ad0_self) == 0x68, "Struct_1411d3ad0_self layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417b6100(void);
extern "C" char DAT_141abece0[];
extern "C" char DAT_141abed78[];
extern "C" char DAT_141abeda8[];
extern "C" char DAT_141abee98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369a278;
extern "C" int DAT_1433509b8;
extern "C" void* DAT_1433509b0;
extern "C" char DAT_143350980[];
extern "C" char DAT_143350988[];
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
namespace {
struct LockRelease {
    char* p;  // src: GUESS (medium) lock pointer released on scope exit
    ~LockRelease() {
        if (p)
            BSReadWriteLock_UnlockForWrite(p);  // BSReadWriteLock::UnlockForWrite
    }
};
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct LockGuard {
    char* p;
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
struct ArrFunctor {
    void* vt;
    char* heap;
};
}
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, char* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980
namespace {
struct LockGuard_1411d37d0 {
    char* p;  // src: GUESS (medium)
    __forceinline LockGuard_1411d37d0(char* l /* src: GUESS (medium) */) : p(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    __forceinline ~LockGuard_1411d37d0() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
namespace {
struct LockHold {
    char* l;
    __forceinline LockHold(char* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    ~LockHold() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" bool BSPathManager_BuildPath(void** self, char** src, char** dst, bool immediate);  // 1411f30e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BSPathingRequest_IsValid(void* p);  // 1411cc0a0
extern "C" char* MovementPathManagerArbiter_ctor_d5690(char* self);  // 1411d5690
extern "C" volatile long** sub_1411d5920(volatile long** dst, volatile long* src);
extern "C" void MovementPathManagerArbiter_SetStaticPathState(MovementPathManagerArbiter* self, unsigned char key);  // 1411d4e50
extern "C" void MovementPathManagerArbiter_ClearPath(MovementPathManagerArbiter* self, char flag);  // 1411d50c0
namespace {
struct LockGuard_1411d3920 {
    char* p;
    ~LockGuard_1411d3920() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void ReleaseRefCountedArrayElements(int* self);  // 14071c030
namespace {
struct LockGuard_1411d3ad0 {
    char* p;
    ~LockGuard_1411d3ad0() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
struct Rec;
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" int BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" float MovementPathManagerArbiter_GetHeadingDelta(void* self);  // 1411d6320
namespace {
struct LockRelease_1411d3c00 {
    char* l;  // src: GUESS (medium) lock pointer held for release
    ~LockRelease_1411d3c00() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
extern "C" void MovementPathManagerArbiter_SetCurrentPath(char* self, long long pathRef);  // 1411d4a80
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard_1411d3f30 {
    char* p;
    explicit LockGuard_1411d3f30(char* lk) : p(lk) { BSReadWriteLock_LockForRead((unsigned*)lk); }
    ~LockGuard_1411d3f30() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Holds the BSReadWriteLock for read over the scope of the copy.
struct LockGuard_1411d3fd0 {
    unsigned* p;
    __forceinline LockGuard_1411d3fd0(unsigned* l) : p(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~LockGuard_1411d3fd0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct Rel {
    void* p;  // src: GUESS (medium)
    Rel(void* q /* src: GUESS (low) */) : p(q) {}
    ~Rel() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411d4110 {
    unsigned* p;  // src: GUESS (medium)
    LockGuard_1411d4110(unsigned* q /* src: GUESS (medium) */) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~LockGuard_1411d4110() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411d4190 {
    void* p;
    ~LockGuard_1411d4190() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411d4210 {
    void* p;
    LockGuard_1411d4210(void* q) : p(q) {}
    ~LockGuard_1411d4210() { BSReadWriteLock_UnlockForRead(p); }
};
}
extern "C" bool BSPathingSolution_IsValid(MovementPathRecord* p);  // 1411d7a50
namespace {
struct LockGuard_1411d4470 {
    void* p;
    LockGuard_1411d4470(void* q) : p(q) { BSReadWriteLock_LockForRead((unsigned*)q); }
    ~LockGuard_1411d4470() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411d44d0 {
    unsigned* l;
    __forceinline LockGuard_1411d44d0(unsigned* p) : l(p) { BSReadWriteLock_LockForRead(p); }
    __forceinline ~LockGuard_1411d44d0() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
}
namespace {
struct LockGuard_1411d4530 {
    void* p;
    explicit LockGuard_1411d4530(void* q) : p(q) {}
    ~LockGuard_1411d4530() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockRelease_1411d4590 {
    void* p;
    explicit LockRelease_1411d4590(void* q) : p(q) {}
    ~LockRelease_1411d4590() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411d45f0 /* src: GUESS (medium) */ {
    void* p;  // src: GUESS (medium)
    ~LockGuard_1411d45f0() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" char DAT_143350a40[];
extern "C" void* MovementMessagePathComplete_ctor(void* a, void* b, void* c);  // 141236eb0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void MovementArbiter_dtor(void** a);  // 141220890
extern "C" char vtbl_141abec38[];
extern "C" char vtbl_141abec68[];
extern "C" char vtbl_141abece0[];
extern "C" char vtbl_141abed78[];
extern "C" char vtbl_141abeda8[];
namespace {

struct LockGuard_1411d5b20 {
    char* p;
    __forceinline LockGuard_1411d5b20(char* l) : p(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard_1411d5b20() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};

struct Base0 {
    void* vt[3];
    __forceinline ~Base0() {
        MovementArbiter_dtor(vt);
    }
};

struct Base18 {
    void* vt;
    __forceinline ~Base18() {
        vt = vtbl_141abec38;
        IMovementInterface_dtor_15fa0(&vt);
    }
};

struct Base20 {
    void* vt;
    __forceinline ~Base20() {
        vt = vtbl_141abec68;
        IMovementInterface_dtor_15fa0(&vt);
    }
};

struct Arr28 {
    void* data;
    void* unk30;
    uint32_t size;
    uint32_t cap;
    __forceinline ~Arr28() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct Ptr50 {
    char* p;
    __forceinline ~Ptr50() {
        char* c = p;  // src: GUESS (low) refcounted object, released below
        if (c && _InterlockedExchangeAdd((volatile long*)&((Struct_Ptr50_c*)c)->unk08[0], -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct Ptr58 {
    volatile long* p;
    __forceinline ~Ptr58() {
        volatile long* c = p;  // src: GUESS (low) refcounted object, freed on last release
        if (c && _InterlockedExchangeAdd(c, -1) == 1) {
            BSPathingSolution_dtor((char*)c);
            operator_delete_sized((void*)c, 0xB0);
        }
    }
};

struct Ptr60 {
    volatile long* p;
    __forceinline ~Ptr60() {
        volatile long* c = p;  // src: GUESS (low) refcounted object, freed on last release
        if (c && _InterlockedExchangeAdd(c, -1) == 1) {
            ReleaseRefCountedArrayElements((int*)&((Struct_Ptr50_c*)c)->unk08[0]);
            operator_delete_sized((void*)c, 0x30);
        }
    }
};

struct Arbiter : Base0, Base18, Base20 {
    Arr28 arr;
    void* p40;
    uint64_t f48;
    Ptr50 p50;
    Ptr58 p58;
    Ptr60 p60;
    char lock[0x18];

    __forceinline ~Arbiter() {
        this->Base0::vt[0] = vtbl_141abece0;
        this->Base18::vt = vtbl_141abed78;
        this->Base20::vt = vtbl_141abeda8;
        LockGuard_1411d5b20 g(lock);  // src: GUESS (medium) scope guard over the write lock
        if (p40) {
            ((IMovementControllerRegisterInterface*)p40)->UnregisterInterface((void*)IMovementSetGoal_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
            ((IMovementControllerRegisterInterface*)p40)->UnregisterInterface((void*)IMovementQueryPathingState_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
            p40 = nullptr;
        }
    }
};

}
namespace {
// Struct_1411d42a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d42a0_a1 {
    unsigned char _pad_0[0x28];
    unsigned int requestState;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned long long requestHandle;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d42a0_a1) == 0x38, "Struct_1411d42a0_a1 layout");
}
struct MovementControllerAI;
struct MovementPathManagerArbiter;
namespace {
// Struct_1411d47c0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d47c0_refObj {
    unsigned char _pad_0[0x80];
    unsigned int pathNodeCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x24];
    unsigned char unkA8;  // A8
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_1411d47c0_refObj) == 0xB0, "Struct_1411d47c0_refObj layout");
}
extern "C" char* MovementAvoidBoxResult_Init(void* a);  // 1411f29d0
extern "C" bool BSActorPathingMessageQueue_TryPop(void* self, void* arg);  // 1411f2cc0
// 1411d50c0
namespace {
struct Rel_1411d47c0 {
    volatile long* p;
    ~Rel_1411d47c0() {
        // last reference drops: destroy the payload and free its block
        if (p) {
            if (_InterlockedExchangeAdd(p, -1) == 1) {
                ((void (*)(MovementControllerAI* self))BSPathingSolution_dtor)((MovementControllerAI*)p);
                ((void (*)(void* block, unsigned long long size))operator_delete_sized)((char*)p, 0xb0);
            }
        }
    }
};
}
extern "C" char* DAT_1433509a0;
extern "C" int DAT_1433509a8;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void dtor_1417b6110(void);
namespace {
struct Pin {
    char** p;
    __forceinline ~Pin() {}
};
}
namespace {
// Struct_1411d5690_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d5690_p {
    unsigned int capacity;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x14];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d5690_p) == 0x20, "Struct_1411d5690_p layout");
}
namespace {
// Struct_1411d5690_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d5690_a1 {
    unsigned char _pad_0[0x8];
    unsigned char agents[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411d5690_a1) == 0x10, "Struct_1411d5690_a1 layout");
}

// sub_1411d31c0  name: MovementPathManagerArbiter::MovementPathManagerArbiter  // src: FO4_PDB (MovementPathManagerArbiter::MovementPathManagerArbiter, tufill sim 0.69)
// sub_1411d31c0: MovementPathManagerArbiter ctor (base init, vtables, member pairs, lazy null-tracker singleton)
MovementPathManagerArbiter* MovementPathManagerArbiter::Construct() {
    SKD_FN(1411d31c0);
    try {
        Struct_1411d31c0* refObj;  // src: GUESS (low)
        this->MovementArbiter::Construct();
        (*(void**)this) = MovementPathManagerArbiter_vftable;
        (*(void**)&static_cast<IMovementSetGoal&>(*this)) = MovementPathManagerArbiter_vftable_IMovementSetGoal;
        (*(void**)&static_cast<IMovementQueryPathingState&>(*this)) = MovementPathManagerArbiter_vftable_IMovementQueryPathingState;
        Struct_1411d31c0_subObj* subObj = (Struct_1411d31c0_subObj*)&this->agentsA;  // src: GUESS (medium) // embedded sub-object at 0x28, initialised in place
        BSTArrayHeapAllocator_ctor((char*)subObj);
        BSTArrayBase_ctor((char*)&subObj->arraySize);
        this->registerInterface = nullptr;
        this->state = 0;
        this->request = 0;
        this->path = nullptr;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        {
            // Allocate a 0x30-byte ref-counted block; null on failure
            unsigned int* allocated = (unsigned int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
            if (allocated) {
                refObj = (Struct_1411d31c0*)allocated;
                refObj->unk00 = 0;
                refObj->messages = 0x80000000u;
                BSTArrayBase_ctor((char*)((Struct_1411d31c0_refObj*)refObj)->messageCount);
                refObj->unk28 = 0;
            } else {
                refObj = 0;
            }
        }
        this->messageQueue = refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)refObj);
        BSReadWriteLock_ctor((unsigned int*)&this->lock);
        this->myID = 0;
        // Lazy one-time init of the null-tracker singleton
        if (MovementPathManagerArbiter_ctor_d31c0_guard > *(int*)(*(char**)(__readgsqword(0x58) + g_tls_index * 8) + 0x2A08)) {
            crt_Init_thread_header(&MovementPathManagerArbiter_ctor_d31c0_guard);
            if (MovementPathManagerArbiter_ctor_d31c0_guard == -1) {
                g_MovementPathManagerNullTracker = MovementPathManagerNullTracker_vftable;
                crt_atexit(dtor_1417b6100);
                crt_Init_thread_footer(&MovementPathManagerArbiter_ctor_d31c0_guard);
            }
        }
        this->dataTracker = (MovementPathManagerNullTracker*)&g_MovementPathManagerNullTracker;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1411d35a0  name: MovementPathManagerArbiter::Activate  // src: FO4_PDB (MovementPathManagerArbiter::Activate, vtable sim 1.00)
// sub_1411d35a0: calls vfunc[1] on this->+0x10 object, stores 32-bit result at this+0x70.
int MovementPathManagerArbiter::CacheSubsystemState() {
    SKD_FN(1411d35a0);
    IMovementState* obj = this->movementState;  // src: GUESS (low)
    int cachedState = ((int (*)(void*))(*(IMovementState_vtbl**)obj)->DoGetNumericID)(obj);  // src: GUESS (medium)
    this->myID = cachedState;  // same 32-bit store, now via the member
    return cachedState;  // src: GUESS (low)
}

// sub_1411d35d0  name: MovementPathManagerArbiter::RegisterWithController  // src: FO4_PDB (MovementPathManagerArbiter::RegisterWithController, vtable sim 0.95)
// sub_1411d35d0: store arg at +0x40, two vtable[1] dispatches on it, second one returns.
__int64 MovementPathManagerArbiter::RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(1411d35d0);
    // Keep a back-pointer to the controller at +0x40.
    *(char**)&this->registerInterface = (char*)controller;
    ((void (*)(void*, void*, void*))(*(const MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementSetGoal_TypeString, &(*(void**)&static_cast<IMovementSetGoal&>(*this)));
    return ((__int64 (*)(void*, void*, void*))(*(const MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementQueryPathingState_TypeString, &(*(void**)&static_cast<IMovementQueryPathingState&>(*this)));
}

// sub_1411d3620  name: MovementPathManagerArbiter::UnregisterWithController  // src: FO4_PDB (MovementPathManagerArbiter::UnregisterWithController, vtable sim 0.82)
// sub_1411d3620: lock at +0x68 held across two vtable calls on +0x40, then cleared and released.
void MovementPathManagerArbiter::ClearMovementController() {
    SKD_FN(1411d3620);
    clib::BSReadWriteLock* lock = &this->lock;  // src: GUESS (medium) BSReadWriteLock at +0x68
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);  // BSReadWriteLock::LockForWrite
    LockRelease g{(char*)lock};  // src: GUESS (medium) RAII unlock guard
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium) controller at +0x40
    if (controller) {
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetGoal_TypeString);
        controller = this->registerInterface;
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementQueryPathingState_TypeString);
        this->registerInterface = nullptr;
    }
}

// sub_1411d36c0  name: MovementPathManagerArbiter::AddAgent  // src: FO4_PDB (MovementPathManagerArbiter::AddAgent, vtable sim 0.72)
// sub_1411d36c0: lock this+0x68, resolve a2 object via vfuncs, register it in array at this+0x28, dispatch by this+0x48, unlock.
unsigned int MovementPathManagerArbiter::AddAgent(void** outObj /* src: GUESS (low) */) {
    SKD_FN(1411d36c0);
    LockGuard guard = {(char*)&this->lock};  // src: GUESS (medium) -- RAII unlock of this+0x68
    BSReadWriteLock_LockForWrite((volatile unsigned long*)guard.p);
    bool found = false;  // src: GUESS (medium) -- set when the object's vfunc returns non-null
    Struct_1411d36c0_obj* obj = (Struct_1411d36c0_obj*)*outObj;  // src: GUESS (medium)
    if (obj) {
        char* objVtbl = (char*)obj->unk00;  // src: GUESS (medium)
        Opaque_1411d36c0_query* query = (Opaque_1411d36c0_query*)((void* (*)(void*))(*(const MovementPathManagerArbiter_vtbl**)this)->GetPipelineStage)(this);  // src: GUESS (low)
        IMovementPathManagerAgent* registered = (IMovementPathManagerAgent*)((void* (*)(void*, void*))((const MovementAgentPathFollowerVirtual_vtbl*)objVtbl)->GetPipelineStageInterface)(obj, query);  // src: GUESS (medium)
        found = registered != 0;
        if (registered) {
            ArrFunctor functor;  // src: GUESS (medium) -- allocator functor over the array at this+0x28
            functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            functor.heap = (char*)&this->agentsA;
            unsigned slot = BSTArrayBase_AddUninitialized(&this->agentsA.size, (IAllocatorFunctor*)&functor, this->agentsA.capacity, 8u);  // src: GUESS (medium)
            if (slot != 0xFFFFFFFFu)
                ((void**)(*(void**)&this->agentsA))[slot] = registered;
            int mode = this->state;  // src: GUESS (medium) -- dispatch selector
            // mode 0/1/3 notify via vfunc +0x30; mode 2 passes the this+0x50 and this+0x58 slots
            if (mode >= 0) {
                if (mode <= 1 || mode == 3) {
                    registered->ClearPath();
                } else if (mode == 2) {
                    registered->SetNewPath(&this->request, &this->path);
                }
            }
        }
    }
    return (unsigned int)(bool)(found);
}

// sub_1411d37d0  name: MovementPathManagerArbiter::RemoveAgent  // src: FO4_PDB (MovementPathManagerArbiter::RemoveAgent, vtable sim 0.76)
// sub_1411d37d0: lock-guarded lookup of *a2 via vfunc, remove matching entry from array at self+0x28 (count at self+0x38)
unsigned int MovementPathManagerArbiter::RemoveAgent(void** objRef /* src: GUESS (high) */) {
    SKD_FN(1411d37d0);
    LockGuard_1411d37d0 g((char*)&this->lock);  // src: GUESS (medium)
    bool removed = false;  // src: GUESS (medium)
    Struct_1411d36c0_obj* obj = (Struct_1411d36c0_obj*)*objRef;  // src: GUESS (medium)
    if (obj) {
        char* vt = (char*)obj->unk00;  // src: GUESS (low)
        Opaque_1411d37d0_query* query = (Opaque_1411d37d0_query*)((void* (*)(void*))(*(const MovementPathManagerArbiter_vtbl**)this)->GetPipelineStage)(this);  // src: GUESS (low)
        Opaque_1411d37d0_matched* matched = (Opaque_1411d37d0_matched*)((void* (*)(void*, void*))((const MovementAgent_vtbl*)vt)->GetPipelineStageInterface)(obj, query);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        removed = matched != 0;
        if (matched) {
            int idx = -1;  // src: GUESS (medium)
            unsigned count = this->agentsA.size;  // src: GUESS (medium)
            if (count) {
                unsigned i = 0;  // src: GUESS (high)
                do {
                    if (idx != -1) break;
                    if (((void**)(*(void**)&this->agentsA))[i] == matched) idx = i;
                    i++;
                } while (i < count);
            }
            unsigned tail = count - (unsigned)idx - 1;  // src: GUESS (low)
            unsigned moveCount = 1;  // src: GUESS (low)
            if (tail < moveCount) moveCount = tail;
            count -= moveCount;
            BSTArrayBase_MoveItems(&this->agentsA.size, (char*)(*(void**)&this->agentsA), idx, count, moveCount, 8);
            --*(int*)&this->agentsA.size;
        }
    }
    return (unsigned int)(bool)(removed);
}

// sub_1411d38c0  name: MovementPathManagerArbiter::RemoveAllAgents  // src: FO4_PDB (MovementPathManagerArbiter::RemoveAllAgents, vtable sim 0.82)
// sub_1411d38c0: lock at this+0x68; clear dword at +0x38 if qword at +0x28 set; unlock on exit.
void MovementPathManagerArbiter::ClearPendingRequestId() {
    SKD_FN(1411d38c0);
    // lock at +0x68 has no typed member in the header (pad), so keep the raw offset
    LockHold lockGuard((char*)&this->lock);  // src: GUESS (medium)
    if (*(void**)&this->agentsA)
        this->agentsA.size = 0;
}

// sub_1411d3920  name: MovementPathManagerArbiter::SetGoal  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IMovementSetGoal; the LE vtable of the same class and base has the same number of slots (5) and this function there)
// sub_1411d3920: lock-guarded state update of a 0x60-byte object; swaps a refcounted source ptr and runs a sub-object update.
unsigned int MovementPathManagerArbiter::SetGoal(void** srcRef /* src: GUESS (medium) */) {
    SKD_FN(1411d3920);
    MovementPathManagerArbiter* self /* src: GUESS (medium) */ = this;
    BSReadWriteLock_LockForWrite((volatile unsigned long*)&(*(unsigned char(*)[16])(&self->request)));
    LockGuard_1411d3920 g;  // src: GUESS (low) RAII unlock of self+0x50
    g.p = (char*)&(*(unsigned char(*)[16])(&self->request));
    unsigned char result = 0;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    if (!BSPathingRequest_IsValid(*srcRef))
        return (unsigned int)(unsigned char)(result);
    {
        MovementPathManagerNullTracker* sink = (MovementPathManagerNullTracker*)self->messageQueue;  // src: GUESS (low) [retyped sink -> MovementPathManagerNullTracker: GUESS (confidence: medium), read off the code]
        sink->TrackPathingRequest(srcRef);
    }
    volatile long* oldRef = (volatile long*)self->registerInterface;  // src: GUESS (medium)
    if (oldRef) {
        self->registerInterface = 0;
        if (_InterlockedExchangeAdd(oldRef, -1) == 1) {
            BSPathingSolution_dtor((char*)oldRef);
            operator_delete_sized((void*)oldRef, 0xb0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
    int mode = self->agentsA.capacity;  // src: GUESS (medium)
    if (mode) {
        if (mode == 1) {
            Struct_140528cd0* newObj = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x30);  // src: GUESS (medium)
            void* newNode = newObj ? MovementPathManagerArbiter_ctor_d5690((char*)newObj) : 0;  // src: GUESS (medium)
            sub_1411d5920((volatile long**)&(*(unsigned char(*)[8])(&self->state)), (volatile long*)newNode);
        } else if (mode == 3) {
            goto LABEL_17;
        } else if (mode != 2) {
            goto LABEL_29;
        }
        {
            Struct_1411d3920_cur* cur = (Struct_1411d3920_cur*)(*(void**)&self->agentsA.size);  // src: GUESS (medium)
            if (cur && (cur->flags & 0x100) != 0)
                MovementPathManagerArbiter_SetStaticPathState((MovementPathManagerArbiter*)((char*)self - 0x18), 0);
        }
    }
LABEL_17: {
    Struct_1411d3920_newRef* newRef = (Struct_1411d3920_newRef*)*srcRef;  // src: GUESS (medium)
    Struct_1411d3920_oldRef2* oldRef2 = (Struct_1411d3920_oldRef2*)(*(void**)&self->agentsA.size);  // src: GUESS (medium)
    if ((char*)newRef != (char*)oldRef2) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        (*(void**)&self->agentsA.size) = newRef;
        if (oldRef2 && _InterlockedExchangeAdd((volatile long*)&oldRef2->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef2)->DeletingDtor(1);  // retail mov edx,ebp (= xadd result 1); was -1
    }
}
    {
        Struct_1411d3920_cur* curRef = (Struct_1411d3920_cur*)(*(void**)&self->agentsA.size);  // src: GUESS (medium)
        unsigned int flags = curRef->flags;  // src: GUESS (medium)
        unsigned int flagShift = flags >> 9;  // src: GUESS (low)
        if ((flags & 0x200) == 0 && (((Struct_1411d3920_self_2*)self)->agentCount)) {
            do {
                char* entry = ((char**)self->movementState)[i];  // src: GUESS (medium)
                ((IMovementPathManagerAgent*)entry)->AddRestrictionsForRepath(&(*(void**)&self->agentsA.size));
                ++i;
            } while (i < (((Struct_1411d3920_self_2*)self)->agentCount));
        }
        self->agentsA.capacity = 1;
        Struct_1411f2e50* mgr = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // src: GUESS (low)
        if (BSPathManager_BuildPath((void**)mgr, (char**)&(*(void**)&self->agentsA.size), (char**)&(*(unsigned char(*)[8])(&self->state)), true)) {
            result = 1;
        } else {
            MovementPathManagerArbiter_ClearPath((MovementPathManagerArbiter*)((char*)self - 0x18), true);
        }
        (void)flagShift;
    }
LABEL_29:
    return (unsigned int)(unsigned char)(result);
}

// sub_1411d3ad0  name: MovementPathManagerArbiter::ClearGoal  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMovementSetGoal; the LE vtable of the same class and base has the same number of slots (5) and this function there)
// Locked refcount-swap routine: updates a1+0x48 / a1+0x38 under lock at a1+0x50, then virtual-dispatches a1+0x60.
__int64 MovementPathManagerArbiter::UpdatePathState() {
    SKD_FN(1411d3ad0);
    MovementPathManagerArbiter* self /* src: GUESS (medium) */ = this;
    LockGuard_1411d3ad0 g;
    g.p = (char*)&(*(unsigned char(*)[16])(&self->request));
    BSReadWriteLock_LockForWrite((volatile unsigned long*)&(*(unsigned char(*)[16])(&self->request)));
    if ((int)self->agentsA.capacity == 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        Struct_1411d3ad0_newObj* newObj = (Struct_1411d3ad0_newObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
        Struct_1411d3ad0_newRef* newRef = (Struct_1411d3ad0_newRef*)newObj;  // src: GUESS (medium)
        if (newObj) {
            newObj->refCount = 0;
            newObj->capacityFlags = 0x80000000;
            BSTArrayBase_ctor((char*)&newObj->size);
            newObj->unk28 = 0;
        } else {
            newRef = 0;
        }
        Struct_1411d3ad0_newRef* oldObj = (Struct_1411d3ad0_newRef*)(*(void**)&self->state);  // src: GUESS (medium)
        if (newRef != oldObj) {
            if (newRef)
                _InterlockedIncrement((volatile long*)newRef);
            (*(void**)&self->state) = newRef;
            if (oldObj && _InterlockedExchangeAdd((volatile long*)oldObj, -1) == 1) {
                ReleaseRefCountedArrayElements(&oldObj->capacityFlags);
                operator_delete_sized(oldObj, 0x30);
            }
        }
    }
    MovementPathManagerArbiter_ClearPath((MovementPathManagerArbiter*)((char*)self - 0x18), 0);
    CombatPathingRequestGeneric* pathRef = (CombatPathingRequestGeneric*)(*(void**)&self->agentsA.size);  // src: GUESS (low) [retyped pathRef -> CombatPathingRequestGeneric: GUESS (confidence: medium), read off the code]
    if (pathRef) {
        (*(void**)&self->agentsA.size) = 0;
        if (_InterlockedExchangeAdd((volatile long*)&pathRef->_refCount, -1) == 1)
            ((PolymorphicObject*)pathRef)->DeletingDtor(1);
    }
    char* handler = (char*)self->messageQueue;  // src: GUESS (low)
    __int64 result = ((long long (*)(void*, void*))(*(const IMovementPathManagerDataTracker_vtbl**)handler)->TrackPathingRequest)(handler, &(*(void**)&self->agentsA.size));
    return result;
}

// sub_1411d3c00  name: MovementPathManagerArbiter::ForceRepath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IMovementSetGoal; the LE vtable of the class has the same number of slots and this function there)
// sub_1411d3c00: lock-guarded update of a 0x30-byte record and its callback list at self+0x38/+0x20
int MovementPathManagerArbiter::UpdatePathRecord() {
    SKD_FN(1411d3c00);
    Struct_1411d3c00_self* self = (Struct_1411d3c00_self*)this;
    LockRelease_1411d3c00 g;  // src: GUESS (medium) scope guard for the write lock
    char* lock = (char*)&((MovementPathManagerArbiter*)((char*)this - 0x18))->lock;  // src: GUESS (high) passed to LockForWrite and the release guard
    g.l = lock;
    int result = 0;  // src: GUESS (medium) return value, nonzero after registration path
    unsigned index = 0;  // src: GUESS (medium) loop index over callback list
    char record[0x38];  // src: GUESS (medium) local record filled by sub_1411b65c0
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    if (self->request) {
        ((MovementPathManagerArbiter*)((char*)this - 0x18))->dataTracker->TrackPathingRequest((void*)&((MovementPathManagerArbiter*)((char*)this - 0x18))->request);
        volatile long* ref = (*(volatile long**)&((MovementPathManagerArbiter*)((char*)this - 0x18))->path);  // src: GUESS (medium) refcounted object at +0x40
        if (ref) {
            ((MovementPathManagerArbiter*)((char*)this - 0x18))->path = nullptr;
            result = _InterlockedExchangeAdd(ref, -1);
            if (result == 1) {
                BSPathingSolution_dtor((char*)ref);
                operator_delete_sized((void*)ref, 0xb0);
            }
        }
        int count = (((MovementPathManagerArbiter*)((char*)this - 0x18))->state);  // src: GUESS (medium) mode selector
        if (count) {
            int phase = count - 1;  // src: GUESS (low) mode minus one
            if (phase) {
                if (phase != 1) goto label20;
            } else {
                Struct_140528cd0* alloc = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x30);  // src: GUESS (medium) new 0x30-byte record
                void* wrapped = alloc ? MovementPathManagerArbiter_ctor_d5690((char*)alloc) : 0;  // src: GUESS (medium) wrapped new record
                sub_1411d5920((volatile long**)&self->state, (volatile long*)wrapped);
            }
            BSPathingLocation_ctor_b65c0(record);
            {
                char* owner = *(char**)((char*)self - 8);  // src: GUESS (medium) outer object
                (*(void (**)(void*, void*))(*(char**)owner + 0x10))(owner, record);
            }
            BSPathingLocation_assign((Rec*)(self->request + 0x10), (const Rec*)record);
            Struct_1411d3c00_entry* entry = (Struct_1411d3c00_entry*)self->request;  // src: GUESS (medium) current record
            float scale = MovementPathManagerArbiter_GetHeadingDelta(*(void**)((char*)self - 8));  // src: GUESS (low) scale from outer object
            entry->scale = scale;
            entry->isForced = 1;
            if (self->agentCount) {
                do {
                    Opaque_1411d3c00_list* list = (Opaque_1411d3c00_list*)(*(char**)&((MovementPathManagerArbiter*)((char*)this - 0x18))->agentsA);  // src: GUESS (medium) callback array
                    char* callback = ((char**)list)[index];  // src: GUESS (medium) current callback
                    (*(void (**)(void*, void*))(*(char**)callback + 0x20))(callback, &((MovementPathManagerArbiter*)((char*)this - 0x18))->request);
                    ++index;
                } while (index < (unsigned int)self->agentCount);
            }
            Struct_1411f2e50* mgr = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // src: GUESS (low) manager singleton
            bool registered = BSPathManager_BuildPath((void**)mgr, (char**)&((MovementPathManagerArbiter*)((char*)this - 0x18))->request, (char**)&self->state, true);  // src: GUESS (medium) registration result
            if (registered) {
                ((MovementPathManagerArbiter*)((char*)this - 0x18))->state = 1;
            } else {
                MovementPathManagerArbiter_ClearPath((MovementPathManagerArbiter*)((char*)self - 0x18), true);
            }
            result = BSPathingLocation_dtor_b6ab0(record);
        }
    }
label20:
    return result;
}

// sub_1411d3da0  name: MovementPathManagerArbiter::SetPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementSetGoal; the LE vtable of the same class and base has the same number of slots (5) and this function there)
// sub_1411d3da0: update two refcounted slots at this+0x48/+0x38 from args, dispatch vfuncs on this+0x60, then unlock this+0x50.
long long MovementPathManagerArbiter::SetPath(long long pathRef /* src: GUESS (low) */, long long* outRef /* src: GUESS (medium) */) {
    SKD_FN(1411d3da0);
    MovementPathManagerArbiter* self /* src: GUESS (high) */ = this;
    clib::BSReadWriteLock* lockPtr = (clib::BSReadWriteLock*)&(*(unsigned char(*)[16])(&self->request));  // src: GUESS (medium) lock at +0x50, unlocked on exit
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lockPtr);
    if ((int)self->agentsA.capacity == 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        Struct_1411d3da0_newSlot* newSlot = (Struct_1411d3da0_newSlot*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) new refcounted block
        Struct_1411d3da0_block* block = (Struct_1411d3da0_block*)newSlot;  // src: GUESS (medium) block being initialised
        if (block) {
            block->refCount = 0;
            block->capacityFlags = 0x80000000u;
            BSTArrayBase_ctor((char*)&block->size);
            block->unk28 = 0;
        } else {
            newSlot = nullptr;
        }
        Struct_1411d3da0_newSlot* oldSlot = (Struct_1411d3da0_newSlot*)(*(void**)&self->state);  // src: GUESS (medium) previous value of slot +0x48
        if (newSlot != oldSlot) {
            if (newSlot)
                _InterlockedIncrement((volatile long*)newSlot);
            (*(void**)&self->state) = newSlot;
            // last reference dropped: tear down old block
            if (oldSlot && _InterlockedExchangeAdd((volatile long*)oldSlot, -1) == 1) {
                ReleaseRefCountedArrayElements((int*)&oldSlot->capacityFlags);
                operator_delete_sized(oldSlot, 0x30);
            }
        }
    }
    Struct_1411d3da0_newVal* newVal = (Struct_1411d3da0_newVal*)*outRef;  // src: GUESS (medium) value read from out-param
    Struct_1411d3da0_oldVal* oldVal = (Struct_1411d3da0_oldVal*)(*(void**)&self->agentsA.size);  // src: GUESS (medium) previous value of slot +0x38
    if ((char*)newVal != (char*)oldVal) {
        if (newVal)
            _InterlockedIncrement((volatile long*)&newVal->refCount);
        (*(void**)&self->agentsA.size) = newVal;
        // last reference dropped: release via vfunc 0
        if (oldVal && _InterlockedExchangeAdd((volatile long*)&oldVal->refCount, -1) == 1)
            ((PolymorphicObject*)oldVal)->DeletingDtor(1);  // retail mov edx,ebp (= xadd result 1); was -1
    }
    MovementPathManagerArbiter_SetCurrentPath((char*)self - 0x18, pathRef);
    char* dispatchObj = (char*)self->messageQueue;  // src: GUESS (medium) object whose vfuncs are dispatched
    ((IMovementPathManagerDataTracker*)dispatchObj)->TrackPathingRequest(outRef);
    dispatchObj = (char*)self->messageQueue;
    ((IMovementPathManagerDataTracker*)dispatchObj)->TrackPathingRequestResult(outRef, (void*)pathRef);
    long long retval = (long long)(*(void**)&self->agentsA.size);  // src: GUESS (medium) return value taken from slot +0x38
    Struct_1411d3da0_cur* cur = (Struct_1411d3da0_cur*)retval;  // src: GUESS (medium) current object from slot +0x38
    if (cur) {
        unsigned flags = cur->flags >> 8;  // src: GUESS (low) flag bits at +0xD0
        retval = flags;
        if ((flags & 1) != 0) {
            MovementPathManagerArbiter_SetStaticPathState((MovementPathManagerArbiter*)((char*)self - 0x18), true);
        }
    }
    if (lockPtr)
        BSReadWriteLock_UnlockForWrite((char*)lockPtr);
    return retval;  // src: GUESS (low)
}

// sub_1411d3f30  name: MovementPathManagerArbiter::GetCurrentRequest  // src: FO4_PDB (MovementPathManagerArbiter::GetCurrentRequest, vtable sim 0.82)
// Locks a1+0x48, swaps refcounted ptr at a1+0x30 into *a2 (releasing the old one), returns (a1+0x30 != 0).
unsigned int MovementPathManagerArbiter::GetCurrentRequest(void** outPath /* src: GUESS (medium) */) {
    SKD_FN(1411d3f30);
    // The lock guards the path slot at +0x30; the header types that slot differently, so offsets stay raw.
    LockGuard_1411d3f30 g((char*)(uint32_t*)&((MovementPathManagerArbiter*)&((Struct_1411d3f30_this*)this)[-1].ownerBytes[0])->lock);
    Struct_1411d3f30_currentPath* currentPath = (Struct_1411d3f30_currentPath*)*(void**)&((MovementPathManagerArbiter*)&((Struct_1411d3f30_this*)this)[-1].ownerBytes[0])->request;  // src: GUESS (medium)
    void* oldPath = *outPath;  // src: GUESS (medium)
    if (currentPath != oldPath) {
        if (currentPath)
            _InterlockedIncrement((volatile long*)&currentPath->refCount);
        *outPath = currentPath;
        // Release the old reference; the last one destroys it via vtable slot 0.
        if (oldPath && _InterlockedExchangeAdd((volatile long*)((Struct_1411d3f30_oldPath*)oldPath)->refCount, -1) == 1)
            ((PolymorphicObject*)oldPath)->DeletingDtor(1);
    }
    return (unsigned int)(bool)(*(void**)&((MovementPathManagerArbiter*)&((Struct_1411d3f30_this*)this)[-1].ownerBytes[0])->request != 0);
}

// sub_1411d3fd0  name: MovementPathManagerArbiter::GetCurrentPath  // src: FO4_PDB (MovementPathManagerArbiter::GetCurrentPath, grow rv6 G2+G3 (name deferred to rv8: file was claimed by another lane))
// sub_1411d3fd0: under the read/write lock at a1+0x48, copies the intrusive-refcounted pointer at a1+0x38 into *a2
// (AddRef new, release old; last release runs the 0xb0-byte object's dtor + sized delete); returns whether a1+0x38 is non-null.
unsigned int MovementPathManagerArbiter::GetCurrentPath(volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1411d3fd0);
    LockGuard_1411d3fd0 g((unsigned*)(uint32_t*)&((MovementPathManagerArbiter*)&((Struct_1411d3fd0_this*)this)[-1].unk00[0])->lock);  // src: GUESS (high)
    volatile long* cur = *(volatile long**)&((MovementPathManagerArbiter*)&((Struct_1411d3fd0_this*)this)[-1].unk00[0])->path;  // src: GUESS (medium)
    volatile long* old = *outRef;  // src: GUESS (medium)
    if (cur != old) {
        if (cur)
            _InterlockedIncrement(cur);
        *outRef = cur;
        // Last reference to the old object tears it down.
        if (old && _InterlockedDecrement(old) == 0) {
            BSPathingSolution_dtor((char*)old);
            operator_delete_sized((void*)old, 0xb0);
        }
    }
    return (unsigned int)(bool)(*(void* volatile*)&((MovementPathManagerArbiter*)&((Struct_1411d3fd0_this*)this)[-1].unk00[0])->path != 0);
}

// sub_1411d4080  name: MovementPathManagerArbiter::DidRequestComplete  // src: FO4_PDB (MovementPathManagerArbiter::DidRequestComplete, vtable sim 0.74)
// sub_1411d4080: lock-guarded compare of a1+0x30 vs *a2 and a1+0x28 state code; returns 0/1/2.
unsigned MovementPathManagerArbiter::DidRequestComplete(long long* expected /* src: GUESS (medium) */) {
    SKD_FN(1411d4080);
    uint32_t* lock = (uint32_t*)&((MovementPathManagerArbiter*)&((Struct_1411d4080_this*)this)[-1].unk00[0])->lock;  // src: GUESS (high) -- lock guarding the arbiter state, at +0x48
    BSReadWriteLock_LockForRead(lock);  // BSReadWriteLock::LockForRead
    Rel r(lock);  // src: GUESS (low) -- scope guard that unlocks on return
    unsigned result = 2;  // src: GUESS (medium) -- default: mismatch
    if (*(long long*)&((MovementPathManagerArbiter*)&((Struct_1411d4080_this*)this)[-1].unk00[0])->request == *expected) {
        int stateCode = *(int*)&((MovementPathManagerArbiter*)&((Struct_1411d4080_this*)this)[-1].unk00[0])->state;  // src: GUESS (medium)
        int remaining, remainingAfter;  // src: GUESS (low)
        if (stateCode && (remaining = stateCode - 1) != 0 && (remainingAfter = remaining - 1) != 0) {
            if (remainingAfter == 1)
                result = 1;
        } else {
            result = 0;
        }
    }
    return result;
}

// sub_1411d4110  name: MovementPathManagerArbiter::DidRequestFail  // src: FO4_PDB (MovementPathManagerArbiter::DidRequestFail, vtable sim 0.83)
// sub_1411d4110: lock this+0x48, compare this+0x30 with *a2, derive 0/1/2 from this+0x28, unlock.
unsigned int MovementPathManagerArbiter::DidRequestFail(long long* expected /* src: GUESS (medium) */) {
    SKD_FN(1411d4110);
    LockGuard_1411d4110 guard((uint32_t*)&((MovementPathManagerArbiter*)&((Struct_1411d4110_this*)this)[-1].unk00[0])->lock);  // src: GUESS (medium)
    unsigned int status = 2;  // default when the key does not match (src: GUESS (low))
    // 64-bit read of the 0x30 slot; the header types it as uint32_t, so keep the cast
    if (*(long long*)&((MovementPathManagerArbiter*)&((Struct_1411d4110_this*)this)[-1].unk00[0])->request == *expected) {
        int state = *(int*)&((MovementPathManagerArbiter*)&((Struct_1411d4110_this*)this)[-1].unk00[0])->state;  // src: GUESS (medium)
        if (state) {
            if ((unsigned)(state - 1) <= 2)
                status = 0;
        } else {
            status = 1;
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1411d4190  name: MovementPathManagerArbiter::IsRequestProcessing  // src: FO4_PDB (MovementPathManagerArbiter::IsRequestProcessing, vtable sim 0.71)
// Lock at this+0x48; returns (this+0x30 == *a2) && (this+0x28 in {1,2}); unlocks on exit.
unsigned int MovementPathManagerArbiter::IsRequestProcessing(unsigned long long* key /* src: GUESS (low) */) {
    SKD_FN(1411d4190);
    uint32_t* lock = (uint32_t*)&((MovementPathManagerArbiter*)((char*)this - 0x20))->lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(lock);
    LockGuard_1411d4190 guard = {lock};  // src: GUESS (medium)
    bool matched = false;  // src: GUESS (medium)
    // 0x30 is read as 64-bit here, so the raw offset is kept rather than the uint32_t member
    if (*(unsigned long long*)&((MovementPathManagerArbiter*)((char*)this - 0x20))->request == *key) {
        int state = *(int*)&((MovementPathManagerArbiter*)((char*)this - 0x20))->state;  // src: GUESS (low)
        if (state)
            matched = (unsigned)(state - 1) <= 1;
    }
    return (unsigned int)(bool)(matched);
}

// sub_1411d4210  name: MovementPathManagerArbiter::IsRequestBuilding  // src: FO4_PDB (MovementPathManagerArbiter::IsRequestBuilding, vtable sim 0.79)
// sub_1411d4210: lock at this+0x48; returns (this+0x30 == *a2) && (this+0x28 == 1), releasing the lock on exit
unsigned int MovementPathManagerArbiter::IsRequestBuilding(unsigned long long* key /* src: GUESS (medium) */) {
    SKD_FN(1411d4210);
    MovementPathManagerArbiter* self = this;
    LockGuard_1411d4210 lockGuard((uint32_t*)&((MovementPathManagerArbiter*)((char*)self - 0x20))->lock);  // src: GUESS (medium)
    BSReadWriteLock_LockForRead((uint32_t*)&((MovementPathManagerArbiter*)((char*)self - 0x20))->lock);
    unsigned int result = 0;  // src: GUESS (medium)
    // 0x30 is read as 64-bit and 0x28 as int; header types differ, so keep the casts
    if (*(unsigned long long*)&((MovementPathManagerArbiter*)((char*)self - 0x20))->request == *key)
        result = *(int*)&((MovementPathManagerArbiter*)((char*)self - 0x20))->state == 1;
    return result;
}

// sub_1411d42c0  name: MovementPathManagerArbiter::SaveGame  // src: FO4_PDB (MovementPathManagerArbiter::SaveGame, vtable sim 1.00)
// sub_1411d42c0: visits this->+0x48 (u32), +0x50 and +0x58 via a2's vtable; tail-calls the last visit.
__int64 MovementPathManagerArbiter::SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (low) */) {
    SKD_FN(1411d42c0);
    ((void (*)(void*, unsigned int))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWrite_4)(visitor, this->state);
    ((void (*)(void*, void*))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWritePathingRequest)(visitor, &this->request);
    return ((__int64 (*)(void*, void*))(*(const PathingStreamSaveGame_vtbl**)(visitor))->DoWritePathingSolution)(visitor, &this->path);
}

// sub_1411d4310  name: MovementPathManagerArbiter::LoadGame  // src: FO4_PDB (MovementPathManagerArbiter::LoadGame, vtable sim 0.75)
long long MovementPathManagerArbiter::LoadGame(PathingStreamLoadGame* visitor /* src: GUESS (medium) */) {
    SKD_FN(1411d4310);
    long long status;  // src: GUESS (medium) visitor step result, returned
    int nodeType;  // src: GUESS (medium) type stored at unk48
    ((void (*)(void*, int*))(*(const PathingStreamLoadGame_vtbl**)(visitor))->DoRead_4)(visitor, &nodeType);
    this->state = nodeType;
    ((void (*)(void*, char*))(*(const PathingStreamLoadGame_vtbl**)(visitor))->DoReadPathingRequest)(visitor, (char*)&this->request);
    status = ((long long (*)(void*, char*))(*(const PathingStreamLoadGame_vtbl**)(visitor))->DoReadPathingSolution)(visitor, (char*)&this->path);
    MovementPathRecord* pending = (MovementPathRecord*)this->path;  // src: GUESS (low) previously held object
    if (pending) {
        if (!BSPathingSolution_IsValid(pending)) {
            MovementPathManagerArbiter_ClearPath(this, true);
        }
    }
    if ((int)this->state == 1) {
        // one-time init of the shared allocator
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_1411d4310_node* node = (Struct_1411d4310_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) new 0x30-byte refcounted node
        Struct_1411d4310_nodeRef* nodeRef = (Struct_1411d4310_nodeRef*)node;  // src: GUESS (low)
        if (node) {
            node->refCount = 0;
            node->capacityFlags = 0x80000000;
            BSTArrayBase_ctor((char*)&node->size);
            nodeRef->unk28 = 0;
        } else {
            nodeRef = 0;
        }
        volatile Struct_1411d31c0* oldNode = this->messageQueue;  // src: GUESS (medium) node being replaced
        if ((volatile int*)nodeRef != (volatile int*)oldNode) {
            if (nodeRef)
                _InterlockedIncrement((volatile long*)nodeRef);
            *(char**)&this->messageQueue = (char*)nodeRef;
            if (oldNode && _InterlockedExchangeAdd((volatile long*)oldNode, -1) == 1) {
                ReleaseRefCountedArrayElements((int*)&oldNode->messages);
                operator_delete_sized((void*)oldNode, 0x30);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            }
        }
        Struct_1411f2e50* singleton = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // src: GUESS (low) shared manager object
        status = BSPathManager_BuildPath((void**)singleton, (char**)&this->request, (char**)&this->messageQueue, true);  // src: GUESS (low)
        if (!(char)status) {
            MovementPathManagerArbiter_ClearPath(this, true);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1411d4470  name: MovementPathManagerArbiter::DidPathingFail  // src: FO4_PDB (MovementPathManagerArbiter::DidPathingFail, vtable sim 0.88)
// sub_1411d4470: lock this+0x48, return (this+0x30 != 0 && this+0x28 == 0), unlock on scope exit
unsigned int MovementPathManagerArbiter::HasActivePath() {
    SKD_FN(1411d4470);
    LockGuard_1411d4470 g((uint32_t*)&((MovementPathManagerArbiter*)&((Struct_1411d4470_this*)this)[-1].unk00[0])->lock);  // src: GUESS (medium)  lock guards the flags at 0x30/0x28
    bool r = *(uint64_t*)&((MovementPathManagerArbiter*)&((Struct_1411d4470_this*)this)[-1].unk00[0])->request != 0 && *(int*)&((MovementPathManagerArbiter*)&((Struct_1411d4470_this*)this)[-1].unk00[0])->state == 0;  // src: GUESS (low)
    return (unsigned int)(bool)(r);
}

// sub_1411d44d0  name: MovementPathManagerArbiter::IsPathingComplete  // src: FO4_PDB (MovementPathManagerArbiter::IsPathingComplete, vtable sim 0.88)
// sub_1411d44d0: lock this+0x48, return (this->+0x30 != 0 && this->+0x28 == 3), unlock.
unsigned int MovementPathManagerArbiter::IsPathActive() {
    SKD_FN(1411d44d0);
    LockGuard_1411d44d0 readLock((uint32_t*)&((MovementPathManagerArbiter*)&((Struct_1411d44d0_this*)this)[-1].unk00[0])->lock);  // src: GUESS (high) read lock guards the state fields
    // +0x30 and +0x28 are read at their raw widths (64-bit and 32-bit), not the header's member types
    bool inState = *(long long*)&((MovementPathManagerArbiter*)&((Struct_1411d44d0_this*)this)[-1].unk00[0])->request != 0 && *(int*)&((MovementPathManagerArbiter*)&((Struct_1411d44d0_this*)this)[-1].unk00[0])->state == 3;  // src: GUESS (medium)
    return (unsigned int)(bool)(inState);
}

// sub_1411d4530  name: MovementPathManagerArbiter::IsPathing  // src: FO4_PDB (MovementPathManagerArbiter::IsPathing, vtable sim 0.89)
// sub_1411d4530: lock at this+0x48, return (this+0x30 != 0 && (uint)(this+0x28 - 1) <= 1), then unlock.
unsigned int MovementPathManagerArbiter::IsPathing_1411d4530() {
    SKD_FN(1411d4530);
    uint32_t* lock = (uint32_t*)&((MovementPathManagerArbiter*)&((Struct_1411d4530_this*)this)[-1].unk00[0])->lock;  // src: GUESS (high) lock at +0x48 per header comment
    BSReadWriteLock_LockForRead(lock);
    LockGuard_1411d4530 readLock(lock);  // src: GUESS (medium) RAII unlock of the read lock on scope exit
    bool hasPath = *(void**)&((MovementPathManagerArbiter*)&((Struct_1411d4530_this*)this)[-1].unk00[0])->request != 0 &&  // src: GUESS (medium) non-null path pointer at +0x30
                   (unsigned)(*(int*)&((MovementPathManagerArbiter*)&((Struct_1411d4530_this*)this)[-1].unk00[0])->state - 1) <= 1u;  // src: GUESS (medium) state in {1,2}
    return (unsigned int)(bool)(hasPath);
}

// sub_1411d4590  name: MovementPathManagerArbiter::IsPathValid  // src: FO4_PDB (MovementPathManagerArbiter::IsPathValid, vtable sim 0.88)
// sub_1411d4590: lock at +0x48 held while testing (+0x30 != 0 && +0x28 == 2); release on exit.
unsigned int MovementPathManagerArbiter::IsPathValid_1411d4590() {
    SKD_FN(1411d4590);
    MovementPathManagerArbiter* self = (MovementPathManagerArbiter*)((char*)this - 0x20);  // `this` is the IMovementQueryPathingState part
    MovementPathManagerArbiter* base = this;  // src: GUESS (low)
    unsigned* rwLock = (uint32_t*)&self->lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(rwLock);
    LockRelease_1411d4590 g(rwLock);
    // 64-bit read of +0x30 is kept as-is; the header types that field as 32-bit.
    bool stateMatch = ((Struct_1411d4590_base*)base)->request && ((Struct_1411d4590_base*)base)->state == 2;  // src: GUESS (low)
    return (unsigned int)(bool)(stateMatch);
}

// sub_1411d45f0  name: MovementPathManagerArbiter::IsWaitingOnPath  // src: FO4_PDB (MovementPathManagerArbiter::IsWaitingOnPath, vtable sim 0.88)
// sub_1411d45f0: lock at +0x48 held while testing (+0x30 != 0 && +0x28 == 1); released by guard dtor.
unsigned int MovementPathManagerArbiter::IsActive() {
    SKD_FN(1411d45f0);
    unsigned* lk = (uint32_t*)&((MovementPathManagerArbiter*)&((Struct_1411d45f0_this*)this)[-1].unk00[0])->lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(lk);
    LockGuard_1411d45f0 g;  // src: GUESS (high)
    g.p = lk;
    bool r = *(long long*)&((MovementPathManagerArbiter*)&((Struct_1411d45f0_this*)this)[-1].unk00[0])->request != 0 && *(int*)&((MovementPathManagerArbiter*)&((Struct_1411d45f0_this*)this)[-1].unk00[0])->state == 1;  // src: GUESS (medium)
    return (unsigned int)(bool)(r);
}

// sub_1411d4f60  name: MovementPathManagerArbiter::CompletePath  // src: FO4_PDB (order: between 1411d45f0 and 1411d59a0; position, no other candidate close, 2 direct neighbours paired; FO4 size 295, here 337)
// locals: src: GUESS (confidence: low) (named from their use)
void MovementPathManagerArbiter::CompletePath() {
    SKD_FN(1411d4f60);
    MovementPathManagerArbiter* const self = this;  // src: GUESS (high)
    try {
        self->state = 3;  // state set to 3 before walking children
        MovementMessagePathComplete* pathRef = 0;  // src: GUESS (low)
        for (unsigned int i = 0; i < self->agentsA.size; ++i) {
            IMovementPathManagerAgent* child = (IMovementPathManagerAgent*)*ARRAY_ELEMENT(void*, (*(void**)&self->agentsA), i);  // src: GUESS (medium) [retyped child -> IMovementPathManagerAgent: GUESS (confidence: medium), read off the code]
            child->OnPathComplete((char*)&this->request);
        }
        MovementControllerNPC* controller = self->registerInterface;  // src: GUESS (medium)
        if (controller) {
            IMovementMessageInterface* callback = (IMovementMessageInterface*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)(controller, IMovementMessageInterface_TypeString);  // src: GUESS (low)
            if (callback) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MovementMessagePathComplete* newPath = (MovementMessagePathComplete*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
                // splitlocal_fix: retail stack record rsp+0x50..0x60 {sendRef +0x0, newMessage +0x8} as ONE object (were separate locals)
                alignas(16) unsigned char slf_v9[0x0 + 0x10];
                using slf_v9_t0 = void*;
                slf_v9_t0& sendRef = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x0 + 0x0);
                static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: sendRef overruns its retail slot");
                using slf_v9_t1 = void*;
                slf_v9_t1& newMessage = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x0 + 0x8);
                static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: newMessage overruns its retail slot");
                newMessage = newPath;
                if (newPath)
                    pathRef = (MovementMessagePathComplete*)MovementMessagePathComplete_ctor(newPath, (char*)&this->request, (char*)&this->path);
                newMessage = pathRef;
                if (pathRef)
                    _InterlockedIncrement((volatile long*)&pathRef->_refCount);
                sendRef = pathRef;
                if (pathRef)
                    _InterlockedIncrement((volatile long*)&pathRef->_refCount);
                callback->PostMessage(&sendRef);
                if (sendRef && _InterlockedExchangeAdd((volatile long*)&((MovementMessage*)sendRef)->_refCount, -1) == 1)
                    ((PolymorphicObject*)sendRef)->DeletingDtor(1);
                if (pathRef && _InterlockedExchangeAdd((volatile long*)&pathRef->_refCount, -1) == 1)
                    ((PolymorphicObject*)pathRef)->DeletingDtor(1);
            }
        }
        if ((((PathingRequest*)self->request)->actorAttributes.data & 0x100) != 0)
            MovementPathManagerArbiter_SetStaticPathState(self, 0);
    } catch (...) {
        throw;
    }
}

// sub_1411d5b20  name: MovementPathManagerArbiter::~MovementPathManagerArbiter  // src: GUESS (confidence: high) (scalar deleting dtor; runs the arbiter body dtor, then frees when flags bit 0 is set)
// sub_1411d5b20: MovementPathManagerArbiter scalar deleting destructor
MovementPathManagerArbiter* MovementPathManagerArbiter::DeletingDtor(unsigned int flags /* src: GUESS (medium) bit 0 selects delete */) {
    SKD_FN(1411d5b20);
    Arbiter* self = (Arbiter*)this;
    self->Arbiter::~Arbiter();
    if (flags & 1) {
        operator_delete_sized(self, 0x80);
    }
    return (MovementPathManagerArbiter*)self;
}

// sub_1411d42a0  name: MovementPathManagerArbiter::GetRequestState  // src: FO4_PDB (MovementPathManagerArbiter::GetRequestState, Diaphora partial match (Local affinity, ratio 0.892), agrees with candidate rank 1)
// sub_1411d42a0: returns *(unsigned*)(this + 0x28) if *(uint64_t*)(this + 0x30) == *a2, else 0xFFFFFFFF
uint32_t MovementPathManagerArbiter::GetRequestState_1411d42a0(const u64* requestHandle /* src: GUESS (medium) */) {
    SKD_FN(1411d42a0);
    Struct_1411d42a0_a1* object /* src: GUESS (low) */ = (Struct_1411d42a0_a1*)this;
    if (object->requestHandle == (const uint64_t)(*requestHandle))
        return object->requestState;
    return 0xFFFFFFFF;
}

// sub_1411d47c0  name: MovementPathManagerArbiter::UpdateBuildingPath  // src: FO4_PDB (order: between 1411d45f0 and 1411d4880; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 230, here 182)
// sub_1411d47c0: dispatch on v5/flags at held object, then refcount release of the out-object.
void MovementPathManagerArbiter::UpdateBuildingPath() {
    SKD_FN(1411d47c0);
    // ONE 0x10 object {int v5; ref g @+8} (retail rsp0-0x20): sub_1411f29d0 clears +8 and sub_1411f2cc0 fills both
    struct {
        int kind;
        int pad;
        Rel_1411d47c0 g;
    } held;  // src: GUESS (medium) kind = dispatch value at +0
    Rel_1411d47c0& g = held.g;  // src: GUESS (medium) out-object reference
    int& kind = held.kind;  // src: GUESS (medium) dispatch value from held object
    MovementAvoidBoxResult_Init(&held);
    if (BSActorPathingMessageQueue_TryPop(this->messageQueue, &held)) {
        if (kind == 0) {
            this->SetCurrentPath(&g.p);
        } else {
            unsigned char runFlags = *(unsigned char*)((char*)this->request + 0xBA);  // src: GUESS (low) flag byte at +0xBA
            if (!(runFlags & 1)) {
                MovementPathManagerArbiter_ClearPath(this, true);
            } else {
                Struct_1411d47c0_refObj* refObj = (Struct_1411d47c0_refObj*)g.p;  // src: GUESS (medium) object held by g
                if (refObj->unkA8 == 0 || refObj->pathNodeCount < 2u) {
                    MovementPathManagerArbiter_ClearPath(this, true);
                } else {
                    this->SetCurrentPath(&g.p);
                }
            }
        }
    }
}

// sub_1411d34e0  name: MovementPathManagerArbiter::GetStaticName  // src: GUESS (confidence: medium) (thread-local guarded static constructs BSFixedString "Path Manager Arbiter" once and returns it)
// sub_1411d34e0: magic-static accessor for "Path Manager Arbiter" (TLS-indexed guard)
// static
void* MovementPathManagerArbiter::GetStaticName() {
    SKD_FN(1411d34e0);
    Pin staticName{(char**)&MovementPathManagerArbiter_GetStaticName_static_data};  // src: GUESS (medium) holder for the cached BSFixedString
    unsigned tlsSlot = (*(unsigned*)&g_tls_index);  // src: GUESS (high) per-thread slot index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) thread-local storage block
    // Fast path: guard already initialised for this thread's slot.
    if (MovementPathManagerArbiter_GetStaticName_guard <= tlsBlock->initThreadEpoch)
        return staticName.p;
    ((void (*)(void* guard))crt_Init_thread_header)(&MovementPathManagerArbiter_GetStaticName_guard);
    // First initialisation: construct the string once, register its dtor, then publish the guard.
    if (MovementPathManagerArbiter_GetStaticName_guard == -1) {
        BSFixedString_ctor_b0f90(staticName.p, "Path Manager Arbiter");
        crt_atexit(dtor_1417b6110);
        ((void (*)(void* guard))crt_Init_thread_footer)(&MovementPathManagerArbiter_GetStaticName_guard);
    }
    return staticName.p;
}

// sub_1411d5690  name: MovementPathManagerArbiter::MovementPathManagerArbiter  // src: GUESS (confidence: medium) (zeroes header fields, sets sentinel 0x80000000, constructs subobject at +0x18, returns this)
// locals: src: GUESS (confidence: low) (named from their use)
char* MovementPathManagerArbiter::Construct_1411d5690() {
    SKD_FN(1411d5690);
    Struct_140528cd0* list = (Struct_140528cd0*)this;  // src: GUESS (confidence: low) (read off the code: member Struct_140528cd0)
    *(unsigned*)list = 0;
    Struct_1411d5690_p* p = (Struct_1411d5690_p*)((Struct_1411d5690_a1*)list)->agents;
    p->capacity = 0x80000000u;
    ((char* (*)(void* a))BSTArrayBase_ctor)(&p->count);
    list->unk28 = 0;
    return (char*)list;
}
