// CombatBehaviorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorController.h
#include "types/CombatBehaviorController.h"
#include "types/CombatController.h"
#include "types/Struct_14086da20.h"
#include "types/CombatBehaviorNode.h"
#include "types/MemoryManager.h"
#include "types/CombatBehaviorTreeRootNode.h"
#include <stdint.h>
#include <windows.h>
#include "types/Struct_140872dd0.h"
#include "types/CombatBehaviorThread.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "types/NiRefObject.h"
#include "types/CombatBehaviorResource.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/ScrapHeap.h"
#include <stddef.h>
#include <string.h>
#include <new>
#include "types/CombatThreadContext.h"
#include "types/Struct_14055d960.h"
#include "types/Character.h"
#include "types/Struct_1408742a0.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_RefRelease_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14086ec30_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086ec30_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (low) (field of CombatBehaviorController)
};
}
namespace {
// Struct_14086d930_firstArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d930_firstArr {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14086d930_firstArr) == 0x18, "Struct_14086d930_firstArr layout");
}
namespace {
// Struct_14086d930_secondArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d930_secondArr {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14086d930_secondArr) == 0x18, "Struct_14086d930_secondArr layout");
}
namespace {
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned int n, unsigned int sz);  // 140ce09f0
extern "C" char DAT_1420b9e78[];
extern "C" char vtbl_1417e16e8[];
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}
extern "C" void CombatBehaviorController_Abort(void* self);  // 14086de50
extern "C" void HashTable_Clear(void* obj /* src: GUESS (low) */);  // 14086f190
extern "C" void BSTArrayHeapAllocator_Deallocate(void* obj /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* obj /* src: GUESS (low) */);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* obj /* src: GUESS (low) */);  // 140ce0f30
struct Opaque_14086dac0_childMem;
struct Opaque_14086dac0_child;
namespace {
// Struct_14086dac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086dac0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14086dac0_self) == 0x18, "Struct_14086dac0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* CombatBehaviorThread_ctor(void* mem, CombatBehaviorNode* owner, void*);  // 140872ae0
extern "C" void CombatBehaviorThread_SetCurrentNode(void* obj, void* arg);  // 140873020
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int n, unsigned int elemSize);  // 140ce0a20
// 140ce0a20
namespace {
struct AllocFunctor_14086dac0 {
    void* vtbl;
    void* arr;
};
}
struct CombatBehaviorNode;
namespace {
// Struct_14086db90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086db90_entry {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14086db90_entry) == 0x18, "Struct_14086db90_entry layout");
}
namespace {
// Struct_14086db90_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086db90_slotPtr {
    void* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086db90_slotPtr) == 0x8, "Struct_14086db90_slotPtr layout");
}
// Opaque_14086db90_srcArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086db90_srcArr;
namespace {
// Struct_14086db90_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086db90_root {
    unsigned char _pad_0[0x138];
    long long currentNode;                   // 138  src: GUESS (low)
    void* startNode;                       // 140  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086db90_root) == 0x148, "Struct_14086db90_root layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void sub_14086dd40(void* self /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */);
// 140ce0a20
namespace {
struct Fn {
    void** vt;  // src: GUESS (low)
    char* p;  // src: GUESS (low)
    ~Fn() {}
};
}
namespace {
// Struct_14086de50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086de50_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x50];
    void* unk58;  // 58
    unsigned char _pad_60[0x8];
    int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14086de50_self) == 0x70, "Struct_14086de50_self layout");
}
extern "C" void BSTArray_CombatBehaviorThread_ptr64_BSTArrayHeapAllocator_Add(void*, CombatBehaviorNode*);  // 14086f320
extern "C" void CombatBehaviorThread_Abort(void*);  // 140873160
extern "C" void CombatBehaviorThread_dtor(void*);  // 140872c20
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_14086def0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086def0_array {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14086def0_array) == 0x18, "Struct_14086def0_array layout");
}
namespace {
// Struct_14086def0_curSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086def0_curSlot {
    void* currentThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086def0_curSlot) == 0x8, "Struct_14086def0_curSlot layout");
}
extern "C" __declspec(thread) char* combat_tls6a0;
extern "C" bool BSTArrayBase_InsertUninitialized(void* size, void* functor, void* data, unsigned int cap, unsigned int index, int elemSize);  // 140ce0ab0
extern "C" void CombatBehaviorController_QueueThread(void* self, void* node);  // 14086e1c0
// 14086e1c0
namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}
namespace {
// Struct_14086e000_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086e000_cur {
    void* currentThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086e000_cur) == 0x8, "Struct_14086e000_cur layout");
}
namespace {
// Struct_14086e000_nodeArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086e000_nodeArray {
    void* threads;                        // 00  src: GUESS (medium)
    unsigned int threadCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int threadCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14086e000_nodeArray) == 0x18, "Struct_14086e000_nodeArray layout");
}
namespace {
// Struct_14086e000_nodeList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086e000_nodeList {
    void* threads;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14086e000_nodeList) == 0x18, "Struct_14086e000_nodeList layout");
}
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* functor, unsigned int cap, unsigned int needed, int elemSize);  // 140ce0c10
namespace {
// Struct_14086e1c0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086e1c0_array {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14086e1c0_array) == 0x14, "Struct_14086e1c0_array layout");
}
extern "C" void BSTArray_Remove(void*, int, int);  // 14086f7a0
extern "C" __declspec(thread) long long core1_tls6a0;
// Opaque_14086e2a0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086e2a0_data;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
// Struct_14086e340_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086e340_elem {
    unsigned char _pad_0[0x154];
    unsigned int threadID;  // 154  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14086e340_elem) == 0x158, "Struct_14086e340_elem layout");
}
namespace {
// Struct_14086e340_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086e340_self {
    unsigned char _pad_0[0x8];
    unsigned long long threads;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14086e340_self) == 0x20, "Struct_14086e340_self layout");
}
struct CombatBehaviorResource;
namespace {
// Struct_14086e370_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086e370_node {
    unsigned long long resourceKey;           // 00  src: GUESS (medium)
    unsigned long long resource;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086e370_node) == 0x18, "Struct_14086e370_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" CombatBehaviorResource* CombatBehaviorResource_ctor(void* obj, void* self, void* key);  // 140871650
namespace {
}
extern "C" __int64 BSTScatterTable_insert_or_assign(void*, void*, __int64*, char*);  // 14086ee60
namespace {
// Struct_14086e7a0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086e7a0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14086e7a0_vftable) == 0x18, "Struct_14086e7a0_vftable layout");
}
namespace {
// Struct_14086e7a0_val_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086e7a0_val_2 {
    unsigned char _pad_0[0x138];
    unsigned long long behavior;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_14086e7a0_val_2) == 0x140, "Struct_14086e7a0_val_2 layout");
}
namespace {
// Struct_14086e7a0_controller: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086e7a0_controller {
    unsigned char _pad_0[0x30];
    unsigned char resourceMap[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14086e7a0_controller) == 0x38, "Struct_14086e7a0_controller layout");
}
namespace {
struct Struct_14086e7a0_val;
}
namespace {
// Struct_14086e7a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086e7a0_slot {
    Struct_14086e7a0_val* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086e7a0_slot) == 0x8, "Struct_14086e7a0_slot layout");
}
typedef uint64_t u64;
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned r9);  // 140637e70
extern "C" long long BuildThreadMap(char* self, CombatBehaviorThread* node);  // 14086ecf0
extern "C" void** BSScrapMap_dtor_6f060(char* self);  // 14086f060
extern "C" bool BSMapBase_unsigned_int_CombatBehaviorThread_IsKeysEqual(char* a, char* b, char* c);  // 14086f4d0
extern "C" unsigned int BSMapBase_unsigned_int_CombatBehaviorThread_KeyToHashIndex(char* a, char* b);  // 14086f4e0
extern "C" void CombatBehaviorResource_LoadGame(void* ctrl, char* s);  // 140871c90
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);
extern "C" float BSFixedString_Release(void* p);  // 140eb1100
extern "C" void* vtbl_141956cc8[];
namespace {

struct ScrapMapNode {
    ScrapMapNode* next;
    unsigned int key;
    unsigned int pad;
    Struct_14086e7a0_val_2* val;
};

struct ScrapMap {
    void** vftable;
    unsigned int bucketCount;
    unsigned int pad0C;
    ScrapMapNode** buckets;
    unsigned int count;
    unsigned int pad1C;
    char* allocator;

    __forceinline ScrapMap() {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        count = 0;
        vftable = vtbl_141956cc8;
        allocator = (char*)heap;
        bucketCount = 0x25;
        ScrapMapNode** b = (ScrapMapNode**)heap->Allocate(0x128, 8);
        buckets = b;
        memset(b, 0, 0x128);
    }

    __forceinline ~ScrapMap() {
        BSScrapMap_dtor_6f060((char*)this);
    }
};

struct ThreadObj {
    char data[0x198];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ThreadObj(char* controller) {
        ((void** (*)(void** param_1, CombatBehaviorNode* param_2, void* param_3))CombatBehaviorThread_ctor)((void**)this, (CombatBehaviorNode*)controller, 0);
    }
};

struct ControlObj {
    char data[0x58];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ControlObj(char* controller, void* key) {
        CombatBehaviorResource_ctor(this, controller, key);
    }
};

struct FixedStrGuard {
    unsigned long long data;
    __forceinline FixedStrGuard() : data(0) {}
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&data);
    }
};

struct ScatterEntry {
    unsigned long long key;
    void* val;
    ScatterEntry* next;
};

}
extern "C" __declspec(thread) char* ptr_tls6a0;
namespace {
struct Struct_14086ebc0_q;
struct Struct_14086ebc0_r;
}
namespace {
// Struct_14086ebc0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086ebc0_p {
    unsigned char _pad_0[0x158];
    Struct_14086ebc0_q* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14086ebc0_p) == 0x160, "Struct_14086ebc0_p layout");
}
namespace {
// Struct_14086ebc0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086ebc0_q {
    unsigned char _pad_0[0x20];
    Struct_14086ebc0_r* combatController;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14086ebc0_q) == 0x28, "Struct_14086ebc0_q layout");
}
namespace {
// Struct_14086ebc0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086ebc0_r {
    void* combatGroup;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086ebc0_r) == 0x8, "Struct_14086ebc0_r layout");
}
extern "C" __declspec(thread) char* g_tls6a0;
namespace {
// Struct_14086ec00_ptr_tls6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086ec00_ptr_tls6a0 {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14086ec00_ptr_tls6a0) == 0x160, "Struct_14086ec00_ptr_tls6a0 layout");
}
namespace {
// Struct_14086ec00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086ec00_p {
    unsigned char _pad_0[0x20];
    void* combatController;  // 20  src: GUESS (low) (field of CombatBehaviorController)
};
static_assert(sizeof(Struct_14086ec00_p) == 0x28, "Struct_14086ec00_p layout");
}
namespace {
// Struct_14086ec30_boot_tls6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086ec30_boot_tls6a0 {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14086ec30_boot_tls6a0) == 0x160, "Struct_14086ec30_boot_tls6a0 layout");
}
// Opaque_14086ec30_fallback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086ec30_fallback;
extern "C" __declspec(thread) char* boot_tls6a0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
// 1402676c0
namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium) refcounted object, count at +0x28, release callback at +0x20
    ~RefRelease() {
        if (obj) {
            int old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_obj*)obj)->unk28[0], -1);
            if (((unsigned)(old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefRelease_obj*)obj)->unk20[0])->DeleteThis();
        }
    }
};
}
struct BGSSaveGameBuffer;
namespace {
// Struct_14086e5d0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086e5d0_entry {
    unsigned char _pad_0[0x8];
    char* ownerObj;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14086e5d0_entry) == 0x18, "Struct_14086e5d0_entry layout");
}
namespace {
// Struct_14086e5d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086e5d0_self {
    void* defaultThread;                // 00  // src: FO4_PDB (confidence: high) (CombatBehaviorController::pDefaultThread)
    long long threads;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int childCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x18];
    unsigned int resourceCapacity;                 // 34  src: GUESS (low)
    unsigned int freeCount;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0x14];
    void* list;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x18];
    unsigned char nextThreadID[0x1];  // 70 only its address is used: extent unknown  src: GUESS (low) (field of CombatBehaviorController)
};
static_assert(sizeof(Struct_14086e5d0_self) == 0x78, "Struct_14086e5d0_self layout");
}
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer*, const char*, int);
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
extern "C" void CombatBehaviorThread_Save(BGSSaveGameBuffer* buf, void* obj);
extern "C" void CombatBehaviorResource_SaveGame(CombatBehaviorResource* obj, BGSSaveGameBuffer* buf);

// sub_14086d930  name: CombatBehaviorController::CombatBehaviorController  // src: FO4_PDB (??0CombatBehaviorController@@QEAA@PEAVCombatController@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 11.2)
// sub_14086d930 -- constructor: two BSTArray<void*> members (at +8 and +0x58), each initialised with a
// heap-allocator functor to capacity 0x20 (elem size 8); fills the owner pointer and defaults.
void* CombatBehaviorController::Construct_14086d930(CombatController* owner /* src: GUESS (medium) */) {
    SKD_FN(14086d930);
    CombatBehaviorController* self = this;
    self->defaultThread = 0;
    Struct_14086d930_firstArr* firstArr = (Struct_14086d930_firstArr*)&self->threadArray;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(firstArr);
    BSTArrayBase_ctor(&firstArr->count);
    {
        AllocFunctor allocFn;  // src: GUESS (high)
        allocFn.vtbl = vtbl_1417e16e8;
        allocFn.arr = firstArr;
        BSTArrayBase_InitialReserve(&firstArr->count, &allocFn, 0x20, 8);
    }
    self->combatController = owner;
    (*(long long*)((unsigned char*)&self->resources.capacity)) = 0;
    self->resources.good = 0;
    self->resources.sentinel = g_CombatBehaviorController_ctor_data;
    self->resources.entries = 0;
    Struct_14086d930_secondArr* secondArr = (Struct_14086d930_secondArr*)&self->queuedThreads;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(secondArr);
    BSTArrayBase_ctor(&secondArr->count);
    {
        AllocFunctor allocFn;  // src: GUESS (high)
        allocFn.vtbl = vtbl_1417e16e8;
        allocFn.arr = secondArr;
        BSTArrayBase_InitialReserve(&secondArr->count, &allocFn, 0x20, 8);
    }
    self->nextThreadID = 0;
    return self;
}

// sub_14086da20  name: CombatBehaviorController::~CombatBehaviorController  // src: FO4_PDB (??1CombatBehaviorController@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 4.0 above the next one)
// sub_14086da20 -- destructor body: base-part teardown, BSTArray at +0x58 (count +0x68), sub-object
// at +0x30, BSTArray at +8 (count +0x18).
void CombatBehaviorController::Destruct_14086da20() {
    SKD_FN(14086da20);
    Struct_14086da20* self = (Struct_14086da20*)this;
    CombatBehaviorController_Abort(self);
    // BSTArray at +0x58: free storage only when non-empty, then reset its count.
    if (self->pendingThreads != 0) {
        BSTArrayHeapAllocator_Deallocate(&self->pendingThreads);
        self->pendingThreadCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->pendingThreadCount);
    BSTArrayHeapAllocator_dtor(&self->pendingThreads);
    HashTable_Clear(&self->unk30[0]);
    // BSTArray at +8: same release pattern as the +0x58 array.
    if (self->threads != 0) {
        BSTArrayHeapAllocator_Deallocate(&self->threads);
        self->threadCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->threadCount);
    BSTArrayHeapAllocator_dtor(&self->threads);
}

// sub_14086dac0  name: CombatBehaviorController::Start  // src: LE_MAP (?Start@CombatBehaviorController@@QAEXPAVCombatBehaviorTreeNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14086dac0 -- create a 0x198-byte child (ctor sub_140872ae0), store it at *self, init it from `arg`,
// and append it to the BSTArray<void*> at +8 using a stack allocator functor.
void CombatBehaviorController::Start(CombatBehaviorTreeRootNode* arg) {
    SKD_FN(14086dac0);
    CombatBehaviorNode* self = (CombatBehaviorNode*)this;
    ((void (*)(CombatBehaviorNode* self))CombatBehaviorController_Abort)(self);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* volatile spill;  // src: GUESS (low)
    Opaque_14086dac0_childMem* childMem = (Opaque_14086dac0_childMem*)(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, 0));  // src: GUESS (medium)
    spill = childMem;
    Opaque_14086dac0_child* child = 0;  // src: GUESS (medium)
    if (childMem != 0) child = (Opaque_14086dac0_child*)(CombatBehaviorThread_ctor(childMem, self, 0));
    *(void**)&self->parentBehavior = child;
    CombatBehaviorThread_SetCurrentNode(child, arg);
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor_14086dac0 fn = {vtbl_1417e16e8, (void**)&self->ownerObject};  // src: GUESS (low)
    unsigned int slot = BSTArrayBase_AddUninitialized(&self->threadCount, &fn, self->threadCapacity, 8);  // src: GUESS (medium)
    if (slot != 0xffffffffu) ((void**)self->ownerObject)[(unsigned long long)slot] = self->parentBehavior;
}

// sub_14086db90  name: CombatBehaviorController::Update  // src: LE_MAP (?Update@CombatBehaviorController@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Rebuilds self's two BSTArray<void*> tables and re-creates the object at self->[0] when its +0x140 source is present.
long long CombatBehaviorController::Update() {
    SKD_FN(14086db90);
    Struct_14086da20* self /* src: GUESS (medium) */ = (Struct_14086da20*)this;
    Fn f;  // src: GUESS (medium)
    int lastIdx = self->threadCount - 1;  // src: GUESS (medium)
    long long i = lastIdx;  // src: GUESS (medium)
    if (lastIdx >= 0) {
        Struct_14086db90_entry* entry = (Struct_14086db90_entry*)&self->pendingThreads;  // src: GUESS (low)
        do {
            Opaque_14086db90_srcArr* srcArr = (Opaque_14086db90_srcArr*)*(char**)&self->threads;  // src: GUESS (medium)
            f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.p = (char*)entry;
            unsigned slot = ((unsigned int (*)(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */))BSTArrayBase_AddUninitialized)(&entry->count, &f, entry->capacity, 8);  // src: GUESS (medium)
            f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            if (slot != 0xFFFFFFFFu)
                ((char**)(*(char**)entry))[slot] = ((char**)srcArr)[i];
            --i;
        } while (i >= 0);
    }
    while (self->pendingThreadCount) {
        unsigned n = self->pendingThreadCount - 1;  // src: GUESS (medium)
        Struct_140872dd0* obj = (Struct_140872dd0*)(((char**)*(char**)&self->pendingThreads)[n]);  // src: GUESS (medium)
        self->pendingThreadCount = n;
        sub_14086dd40(self, obj);
    }
    long long head = (long long)self->rootThread;  // src: GUESS (medium)
    if (self->rootThread) {
        Struct_14086db90_root* root = (Struct_14086db90_root*)self->rootThread;  // src: GUESS (medium)
        if (!root->currentNode) {
            char* src = (char*)root->startNode;  // src: GUESS (medium)
            if (src) {
                ((void (*)(CombatBehaviorNode* self /* src: GUESS (medium) */))CombatBehaviorController_Abort)((CombatBehaviorNode*)self);
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                void** built = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, 0);  // src: GUESS (medium)
                if (built)
                    built = (void**)((void* (*)(void* obj /* src: GUESS (low) */, CombatBehaviorNode* ownerRef /* src: GUESS (low) */, void* arg /* src: GUESS (low) */))CombatBehaviorThread_ctor)(built, (CombatBehaviorNode*)self, 0);
                self->rootThread = built;
                ((void (*)(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */))CombatBehaviorThread_SetCurrentNode)(built, src);
                f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                f.p = (char*)&self->threads;
                unsigned slot2 = ((unsigned int (*)(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */))BSTArrayBase_AddUninitialized)(&self->threadCount, &f, self->unk10, 8);  // src: GUESS (medium)
                head = slot2;
                if (slot2 != 0xFFFFFFFFu) {
                    Struct_14086db90_slotPtr* slotPtr = &((Struct_14086db90_slotPtr*)self->threads)[slot2];  // src: GUESS (medium)
                    head = (long long)self->rootThread;
                    slotPtr->thread = (void*)head;
                }
            }
        }
    }
    return head;  // src: GUESS (low)
}

// sub_14086de50  name: CombatBehaviorController::Abort  // src: LE_MAP (?Abort@CombatBehaviorController@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14086de50 -- if this->obj: if obj->+0x138: sub_14086f320(this+0x58,this); sub_140873160(obj); pop/release loop over this[0xb] (count at +0x68) via sub_14086dd40. Then free obj (sub_140872c20 + sub_1415a743c 0x198) and null it.
void CombatBehaviorController::Abort() {
    SKD_FN(14086de50);
    CombatBehaviorNode* self /* src: GUESS (high) */ = (CombatBehaviorNode*)this;
    if (self->parentBehavior != nullptr) {
        if (self->parentBehavior->currentNode != 0) {
            BSTArray_CombatBehaviorThread_ptr64_BSTArrayHeapAllocator_Add(&self->pendingThreads, self);
            CombatBehaviorThread_Abort(self->parentBehavior);
            // drain the entry list, one element per iteration, counting down
            int entryCount = self->pendingThreadCount;  // src: GUESS (medium)
            while (entryCount != 0) {
                unsigned int index = (unsigned int)self->pendingThreadCount - 1;  // src: GUESS (medium)
                Struct_140872dd0* entry = (Struct_140872dd0*)(((void**)self->pendingThreads)[index]);  // src: GUESS (medium)
                self->pendingThreadCount = index;
                ((void (*)(void*, void*))sub_14086dd40)(self, entry);
                entryCount = self->pendingThreadCount;
            }
        }
        CombatBehaviorThread* behaviorObj = self->parentBehavior;  // src: GUESS (medium)
        if (behaviorObj != 0) {
            CombatBehaviorThread_dtor(behaviorObj);
            operator_delete_sized(behaviorObj, 0x198);
        }
        self->parentBehavior = 0;
    }
}

// sub_14086def0  name: CombatBehaviorController::AddThread  // src: FO4_PDB (CombatBehaviorController::AddThread, grow rv6 G1)
// sub_14086def0 -- insert one behaviour-tree node into the node array of a1 (data +8, capacity +0x10, size +0x18) right
// after the node being evaluated on this thread (TLS +0x6a0; at the end when it is not in the array; sub_140ce0ab0),
// then, while a node is being evaluated, activate it (sub_14086e1c0). The one-node form of sub_14086e000.
// An unwritten trap stub until 2026-11-12 (melee fight, attacknpc.txt).
void CombatBehaviorController::AddThread(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(14086def0);
    CombatBehaviorController* self /* src: GUESS (medium) */ = this;
    Struct_14086def0_curSlot* curSlot = (Struct_14086def0_curSlot*)&combat_tls6a0;  // src: GUESS (medium)
    unsigned foundIdx = 0xffffffffu;  // src: GUESS (medium)
    if (curSlot->currentThread) {
        unsigned count = self->threadArray.size;  // src: GUESS (medium)
        for (unsigned k = 0; k < count && foundIdx == 0xffffffffu; ++k) {  // src: GUESS (low)
            foundIdx = k;
            if (((char**)self->threadArray.data)[k] != (char*)curSlot->currentThread)
                foundIdx = 0xffffffffu;
        }
    }
    unsigned last = self->threadArray.size - 1;  // src: GUESS (medium)
    if (foundIdx < last)
        last = foundIdx;
    unsigned insertAt = last + 1;  // src: GUESS (medium)
    Struct_14086def0_array* array = (Struct_14086def0_array*)&self->threadArray.data;  // src: GUESS (medium)
    Functor functor = {vtbl_1417e16e8, (char*)array};  // src: GUESS (medium)
    if (BSTArrayBase_InsertUninitialized(&array->size, &functor, array->entries, array->capacity, insertAt, 8))
        ((char**)array->entries)[insertAt] = apThread;
    if (curSlot->currentThread)
        CombatBehaviorController_QueueThread(self, apThread);
}

// sub_14086e000  name: CombatBehaviorController::AddThreads  // src: FO4_PDB (order: between 14086def0 and 14086eb40; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 428, here 429)
// sub_14086e000 -- insert the nodes of `list` (data +0, count +0x10) into the node array of a1 (data +8, capacity
// +0x10, size +0x18) right after the node currently being evaluated on this thread (TLS +0x6a0; at the end when it is
// not in the array), growing it first (sub_140ce0c10) and inserting one by one (sub_140ce0ab0); when a node is being
// evaluated, the new nodes are then activated from the last to the first (sub_14086e1c0). An unwritten trap stub until
// 2026-11-12 (melee fight, attacknpc.txt).
void CombatBehaviorController::AddThreads(void* nodeList__p) {
    SKD_FN(14086e000);
    CombatBehaviorController* nodeArr /* src: GUESS (medium) */ = this;
    Struct_14086e000_nodeList* nodeList /* src: GUESS (medium) */ = (Struct_14086e000_nodeList*)nodeList__p;
    Struct_14086e000_cur* cur = (Struct_14086e000_cur*)&combat_tls6a0;  // src: GUESS (medium)
    unsigned currentIdx = 0xffffffffu;  // src: GUESS (medium)
    if (cur->currentThread) {
        unsigned n = nodeArr->threadArray.size;  // src: GUESS (medium)
        for (unsigned i = 0; i < n && currentIdx == 0xffffffffu; ++i) {  // src: GUESS (medium)
            currentIdx = i;
            if (((char**)nodeArr->threadArray.data)[i] != (char*)cur->currentThread)
                currentIdx = 0xffffffffu;
        }
    }
    unsigned insertAfter = nodeArr->threadArray.size - 1;  // src: GUESS (medium)
    if (currentIdx < insertAfter)
        insertAfter = currentIdx;
    Struct_14086e000_nodeArray* nodeArray = (Struct_14086e000_nodeArray*)&nodeArr->threadArray.data;  // src: GUESS (medium)
    unsigned count = nodeList->count;  // src: GUESS (medium)
    unsigned needed = count + nodeArray->threadCount;  // src: GUESS (medium)
    if (needed > nodeArray->threadCapacity) {
        Functor functor = {vtbl_1417e16e8, (char*)nodeArray};  // src: GUESS (low)
        BSTArrayBase_SetAllocSize(&nodeArray->threadCount, &functor, nodeArray->threadCapacity, needed, 8);
        count = nodeList->count;
    }
    for (unsigned i = 0; i < count;) {  // src: GUESS (medium)
        void** srcData = (void**)nodeList->threads;  // src: GUESS (medium)
        unsigned idx = i + insertAfter + 1;  // src: GUESS (medium)
        Functor functor = {vtbl_1417e16e8, (char*)nodeArray};  // src: GUESS (low)
        if (BSTArrayBase_InsertUninitialized(&nodeArray->threadCount, &functor, nodeArray->threads, nodeArray->threadCapacity, idx, 8))
            ((void**)nodeArray->threads)[idx] = srcData[i];
        ++i;
        count = nodeList->count;
    }
    if (cur->currentThread) {
        for (long long j = (long long)(int)(count - 1); j >= 0; --j)  // src: GUESS (medium)
            ((void (*)(void* nodes /* src: GUESS (medium) */, void* node /* src: GUESS (medium) */))CombatBehaviorController_QueueThread)(nodeArr, ((void**)nodeList->threads)[j]);
    }
}

// sub_14086e1c0  name: CombatBehaviorController::QueueThread  // src: FO4_PDB (order: between 14086def0 and 14086eb40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 204, here 207)
void CombatBehaviorController::QueueThread(long long item /* src: GUESS (medium) */) {
    SKD_FN(14086e1c0);
    char* self = (char*)this;
    if (core1_tls6a0 != 0) {
        Struct_14086e1c0_array* array = (Struct_14086e1c0_array*)(self + 0x58);  // src: GUESS (medium) pointer array at this+0x58
        unsigned count = array->count;  // src: GUESS (medium) element count
        unsigned foundIdx = 0xffffffff;  // src: GUESS (medium) index of existing occurrence
        unsigned i = 0;  // src: GUESS (high) loop index
        if (count != 0) {
            do {
                if (foundIdx != 0xffffffff) goto rem;
                foundIdx = (((long long*)(*(char**)array))[(unsigned long long)i] == item) ? i : 0xffffffff;
                i++;
            } while (i < count);
            if (foundIdx != 0xffffffff) {
            rem:
                BSTArray_Remove(array, foundIdx, 1);
            }
        }
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        BSTArrayAllocatorFunctorImage functor = {vtbl_1417e16e8, (char*)array};  // src: GUESS (medium) allocator functor pair
        unsigned newIdx = ((unsigned int (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_AddUninitialized)(&array->count, &functor, array->capacity, 8);  // src: GUESS (medium) index of appended slot
        if (newIdx != 0xffffffff) ((long long*)(*(char**)array))[(unsigned long long)newIdx] = item;
    }
}

// sub_14086e2a0  name: CombatBehaviorController::RemoveThread  // src: LE_MAP (?RemoveThread@CombatBehaviorController@@QAEXPAVCombatBehaviorThread@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Find pointer a2 in array {data@+8,count@+0x18}; if found, erase it (shift tail, --count).
void* CombatBehaviorController::RemoveThread(CombatBehaviorThread* target /* src: GUESS (medium) */) {
    SKD_FN(14086e2a0);
    CombatBehaviorController* array /* src: GUESS (medium) */ = this;
    unsigned count = array->threadArray.size;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    Opaque_14086e2a0_data* found = 0;  // src: GUESS (medium)
    if (count) {
        while (foundIdx == 0xFFFFFFFF) {
            found = (Opaque_14086e2a0_data*)array->threadArray.data;
            foundIdx = index;
            unsigned curIdx = index++;  // src: GUESS (medium)
            if (((void**)found)[curIdx] != target)
                foundIdx = 0xFFFFFFFF;
            if (index >= count) {
                if (foundIdx == 0xFFFFFFFF)
                    return found;  // src: GUESS (low)
                break;
            }
        }
        Opaque_14086e2a0_data* data = (Opaque_14086e2a0_data*)array->threadArray.data;  // src: GUESS (medium)
        if (count == 1) {
            if (data)
                array->threadArray.size = 0;
        } else {
            // Shift the tail down over the removed slot, then drop the count.
            BSTArrayBase_MoveItems(&array->threadArray.size, data, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            --array->threadArray.size;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_14086e340  name: CombatBehaviorController::GetThread  // src: FO4_PDB (?GetThread@CombatBehaviorController@@QEBAPEAVCombatBehaviorThread@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.3 above the next one)
// sub_14086e340: find element in pointer array by 32-bit key at +0x154
void* CombatBehaviorController::GetThread(uint32_t key) {
    SKD_FN(14086e340);
    const Struct_14086e340_self* self = (const Struct_14086e340_self*)this;
    uint32_t count = self->count;
    uint32_t i = 0;
    if (count) {
        char* const* data = (char* const* const)self->threads;
        do {
            Struct_14086e340_elem* elem = (Struct_14086e340_elem*)data[i];
            if ((const uint32_t)elem->threadID == key)
                return elem;
            ++i;
        } while (i < count);
    }
    return nullptr;
}

// sub_14086e370  name: CombatBehaviorController::GetResource  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatBehaviorController::GetResource: looks a resource up by its name in the controller's table; the behaviours that acquire a resource get it there)
CombatBehaviorResource* CombatBehaviorController::GetResource(unsigned long long* key /* src: GUESS (medium) */, volatile long** refSlot /* src: GUESS (low) */) {
    SKD_FN(14086e370);
    CombatBehaviorResource* self /* src: GUESS (high) */ = (CombatBehaviorResource*)this;
    unsigned hash;  // src: GUESS (medium) key hash for bucket index
    Struct_14086e370_node* node;  // src: GUESS (medium) bucket entry being probed
    volatile long* prevRef;  // src: GUESS (medium) previously held ref in *refSlot
    __int64 result;  // src: GUESS (medium) looked-up or newly created object, becomes new *refSlot
    BSCRC32_CRC_8Bytes(&hash, *key);
    // 0x34 lies in the header's padding; bucket count is read raw
    char* table = *(char**)&self->threadArray.size;  // src: GUESS (medium) bucket array base
    if (table && (node = &((Struct_14086e370_node*)table)[(hash & (unsigned)(self->interruptedThreadStack.pad0C - 1))], node->next)) {
        while (node->resourceKey != *key) {
            node = (Struct_14086e370_node*)node->next;
            if ((unsigned long long*)node == (unsigned long long*)(*(void**)&self->threadArray))
                goto LABEL_5;
        }
        result = node->resource;
    } else {
    LABEL_5:
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        result = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
        if (result)
            result = (__int64)CombatBehaviorResource_ctor((void*)result, self, key);
    }
    prevRef = *refSlot;
    if (*refSlot != (volatile long*)result) {
        if (result)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)result)->_refCount);
        *refSlot = (volatile long*)result;
        if (prevRef) {
            result = (unsigned)_InterlockedExchangeAdd(prevRef + 2, 0xFFFFFFFF);
            if ((int)result == 1)
                return (CombatBehaviorResource*)(((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)prevRef)->DeleteThis)(prevRef));
        }
    }
    return (CombatBehaviorResource*)result;
}

// sub_14086e480  name: CombatBehaviorController::AddResource  // src: LE_MAP (?AddResource@CombatBehaviorController@@QAEXPAVCombatBehaviorResource@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 4.7 above the next one)
// sub_14086e480: CombatBehaviorController: register a CombatBehaviorResource in the controller's name -> resource map
// (BSTScatterTable at this+0x30): sub_14086ee60(this + 0x30, &resource->name (+0x18), &resource, &scratch). (src: GUESS (low))
// Retail: `mov [rsp+0x40],rdx` (the VALUE slot holds the resource pointer a2), r8 = &that slot, r9 = a scratch byte.
// 2026-11-17: the value slot was left uninitialised here, so the map held stack garbage for every resource; the second
// acquire of a resource name (sub_14086e370's lookup) then returned that garbage as the resource -> the AcquireResource
// node's record pointed at a non-object -> c0000005 in sub_140871fb0+0x4e when the node exits (attacknpc).
__int64 CombatBehaviorController::AddResource(CombatBehaviorResource* resource /* src: GUESS (high) */) {
    SKD_FN(14086e480);
    CombatBehaviorController* self /* src: GUESS (high) */ = this;
    CombatBehaviorResource* resourceValue = resource;  // map value slot: holds the resource pointer (src: GUESS (low))
    char scratch;  // scratch byte passed to the table insert (src: GUESS (low))
    return BSTScatterTable_insert_or_assign(((unsigned char*)&self->resources.pad08), &resource->resourceID, (__int64*)&resourceValue, &scratch);  // src: GUESS (low)
}

// sub_14086e7a0  name: CombatBehaviorController::LoadGame  // src: FO4_PDB (order: between 14086def0 and 14086eb40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1228, here 913)
// sub_14086e7a0: deserializes CombatBehaviorController state, threads, and behavior tree controls
void CombatBehaviorController::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14086e7a0);
    CombatBehaviorNode* controller /* src: GUESS (medium) */ = (CombatBehaviorNode*)this;
    BGSLoadGameBuffer* src = stream;  // src: GUESS (medium) read cursor over the stream
    BGSLoadGameBuffer_LoadDataEndian(stream, &controller->nextThreadID, 4, 4);

    char hasRoot = 1;  // src: GUESS (medium) flag read from the stream
    BGSLoadGameBuffer_LoadDataEndian(src, &hasRoot, 1, 1);

    ScrapMap map;

    if (hasRoot) {
        ThreadObj* t = new ThreadObj(((char*)controller));
        *(void**)&controller->parentBehavior = t;
        CombatBehaviorThread::Load(src, (CombatBehaviorThread*)t);
        BuildThreadMap((char*)&map, controller->parentBehavior);
    }

    unsigned int count = src->ReadVarCount();
    unsigned int n = count;
    if (!count ||
        count == controller->threadCount ||
        n <= controller->threadCapacity ||
        (controller->threadCapacity
             ? sub_140ce0d50(&controller->ownerObject, n, controller->threadCount, 0, 0, 8)
             : BSTArrayHeapAllocator_Allocate(&controller->ownerObject, n, 8))) {
        controller->threadCount = n;
    }

    for (unsigned int i = 0; i < n; ++i, src = stream) {
        Struct_14086e7a0_slot* slot = &((Struct_14086e7a0_slot*)controller->ownerObject)[i];
        unsigned int key = 0;
        BGSLoadGameBuffer_LoadDataEndian(src, &key, 4, 4);
        unsigned int k = key;
        unsigned int bucket = (*(unsigned int (**)(ScrapMap*, unsigned int))((Struct_14086e7a0_vftable*)map.vftable)->unk08)(&map, k);
        ScrapMapNode* node = map.buckets[bucket];
        if (node) {
            while (!(*(bool (**)(ScrapMap*, unsigned int, unsigned int))((Struct_14086e7a0_vftable*)map.vftable)->unk10)(&map, k, node->key)) {
                node = node->next;
                if (!node)
                    goto remove_elem;
            }
            Struct_14086e7a0_val_2* val = node->val;
            *(char**)&slot->thread = (char*)val;
            if (val->behavior != 0)
                continue;
        }
    remove_elem:
        unsigned int curSize = controller->threadCount;
        if (curSize == 1) {
            if (controller->ownerObject != 0)
                controller->threadCount = 0;
        } else {
            ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&controller->threadCount, (char*)controller->ownerObject, i, i + 1, curSize - i - 1, 8);
            --controller->threadCount;
        }
        --n;
        --i;
    }

    unsigned int ctrlCount = src->ReadVarCount();
    if (ctrlCount) {
        u64 rem = ctrlCount;
        do {
            FixedStrGuard str;
            src->LoadStringA_140637c30(&str.data);
            unsigned int hash;
            ((unsigned long long (*)(unsigned* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, str.data);

            ScatterEntry* table = (ScatterEntry*)controller->resourceMapEntries;
            CombatBehaviorResource* ctrl;
            if (table) {
                ScatterEntry* entry = &table[hash & (controller->resourceMapCapacity - 1)];
                if (entry->next) {
                    while (entry->key != str.data) {
                        entry = entry->next;
                        if (entry == (ScatterEntry*)controller->resourceMapSentinel)
                            goto alloc_ctrl;
                    }
                    ctrl = (CombatBehaviorResource*)entry->val;
                    goto have_ctrl;
                }
            }
        alloc_ctrl:
            ctrl = (CombatBehaviorResource*)(new ControlObj(((char*)controller), &str.data));
        have_ctrl:
            CombatBehaviorResource* ctrlLocal = ctrl;
            CombatBehaviorResource_LoadGame(ctrl, (char*)src);
            u64 dummyOut;
            ((void (*)(void* map, void* key, void* val, void* out))BSTScatterTable_insert_or_assign)(((Struct_14086e7a0_controller*)controller)->resourceMap, &str.data, &ctrlLocal, &dummyOut);
        } while (--rem);
    }

    if (controller->pendingThreads != 0) {
        ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)(&controller->pendingThreads);
        controller->pendingThreadCount = 0;
    }
}

// sub_14086eb40  name: CombatBehaviorController::GetCurrentCombatState  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14086eb40: returns nested member (+0x158 -> +0x20 -> +0x8) from TLS object at +0x6a0
// static
void* CombatBehaviorController::GetCurrentCombatState() {
    SKD_FN(14086eb40);
    CombatThreadContext* p = (CombatThreadContext*)ptr_tls6a0;
    p = p->nextContext;
    p = p->parentContext;
    return p->combatState;
}

// sub_14086eb80  name: CombatBehaviorController::GetCurrentCombatInventory  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14086eb80: returns a nested pointer from the TLS object at +0x6a0 (+0x158 -> +0x20 -> +0x10).
// static
void* CombatBehaviorController::GetCurrentCombatInventory() {
    SKD_FN(14086eb80);
    CombatThreadContext* p = (CombatThreadContext*)ptr_tls6a0;
    p = p->nextContext;
    p = p->parentContext;
    return p->combatInventory;
}

// sub_14086ebc0  name: CombatBehaviorController::GetCurrentCombatGroup  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14086ebc0: dereference chain from TLS +0x6a0 -> +0x158 -> +0x20 -> +0x0
// static
void* CombatBehaviorController::GetCurrentCombatGroup() {
    SKD_FN(14086ebc0);
    Struct_14086ebc0_p* p = (Struct_14086ebc0_p*)g_tls6a0;
    Struct_14086ebc0_q* q = p->controller;
    Struct_14086ebc0_r* r = q->combatController;
    return r->combatGroup;
}

// sub_14086ec00  name: CombatBehaviorController::GetCurrentCombatController  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14086ec00: returns *(void**)(*(char**)(tls_6a0 + 0x158) + 0x20)
// static
Struct_14055d960* CombatBehaviorController::GetCurrentCombatController() {
    SKD_FN(14086ec00);
    Struct_14086ec00_p* p = (Struct_14086ec00_p*)((Struct_14086ec00_ptr_tls6a0*)ptr_tls6a0)->controller;
    return (Struct_14055d960*)(p->combatController);
}

// sub_14086ec30  name: CombatBehaviorController::GetCurrentAttacker  // src: COMMONLIB (CommonLibSSE-po3)
// static
Character* CombatBehaviorController::GetCurrentAttacker() {
    SKD_FN(14086ec30);
    RefRelease guard;  // src: GUESS (low)
    guard.obj = 0;
    Struct_1408742a0* owner = (Struct_1408742a0*)((Struct_14086ec30_unk158*)(((Struct_14086ec30_boot_tls6a0*)boot_tls6a0)->controller))->combatController;  // src: GUESS (low) TLS-chained owner object
    char* resolved = 0;  // src: GUESS (medium) refcounted result held for release
    char* direct;  // src: GUESS (medium) inline pointer result from owner
    unsigned handleId;  // src: GUESS (medium) handle id read from owner when no direct pointer
    if (owner->isAttackerCached) {
        direct = (char*)owner->cachedAttacker;
        handleId = 0;
    } else {
        handleId = owner->attackerHandle;
        direct = 0;
    }
    unsigned handleCopy = handleId;  // src: GUESS (low) by-address copy for BSPointerHandle::get
    Opaque_14086ec30_fallback* fallback = (Opaque_14086ec30_fallback*)direct;  // src: GUESS (low) snapshot of direct result
    char* outRef = 0;  // src: GUESS (medium) out-param filled by BSPointerHandle::get
    char* result;  // src: GUESS (medium) value returned to the caller
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleCopy, &outRef);
        resolved = outRef;
        direct = outRef;
        result = outRef;
    } else {
        result = direct;
    }
    if (!resolved)
        return (Character*)direct;
    guard.obj = resolved;
    return (Character*)result;
}

// sub_14086e5d0  name: CombatBehaviorController::SaveGame  // src: FO4_PDB (order: between 14086def0 and 14086eb40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 416, here 457)
// sub_14086e5d0: serialize object state (flag byte, child count and ids, 0x18-stride entry list) into buffer a2.
__int64 CombatBehaviorController::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14086e5d0);
    Struct_14086e5d0_self* self /* src: GUESS (medium) */ = (Struct_14086e5d0_self*)this;
    __int64 flagWord = 0;  // src: GUESS (medium) holds the flag byte, then the list-end flag
    char* idWord = nullptr;  // src: GUESS (medium) scratch 4-byte id written to the buffer
    unsigned childCount;  // src: GUESS (high) count of child ids written
    Struct_14086e5d0_entry* entry;  // src: GUESS (medium) walks the 0x18-stride entry list
    char* entryEnd;  // src: GUESS (medium) one past the last entry
    CombatBehaviorResource* ownerObj;  // src: GUESS (low) object passed to the entry serializer
    char found;  // src: GUESS (low) set when an entry with a non-null child is found
    unsigned char flag;  // src: GUESS (medium) nonzero when self has a primary child

    buf->SaveDataEndian(&self->nextThreadID, 4u);
    flag = self->defaultThread != nullptr;
    *(unsigned char*)&flagWord = flag;
    buf->SaveDataEndian(&flagWord, 1u);
    if (self->defaultThread)
        CombatBehaviorThread_Save(buf, self->defaultThread);

    // count of child ids; the array lives at self+8
    if ((&self->threads) == nullptr)
        childCount = 0;
    else
        childCount = self->childCount;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, childCount);
    if (childCount) {
        __int64 idOffset = 0;  // src: GUESS (medium) byte offset into the child pointer array
        do {
            *(unsigned*)&idWord = *(unsigned*)(*(char**)(idOffset + self->threads) + 0x154);
            buf->SaveDataEndian(&idWord, 4u);
            idOffset += 8;
            --childCount;
        } while (childCount);
    }

    BGSSaveGameBuffer_SaveVariableSizedValue(buf, self->resourceCapacity - self->freeCount);

    // find the first entry whose child slot (+0x10) is non-null
    entry = nullptr;
    entryEnd = nullptr;
    {
        char* list = (char*)self->list;  // src: GUESS (medium) base of the entry list
        if (list) {
            entryEnd = list + 0x18 * (uintptr_t)self->resourceCapacity;
            found = 0;
            entry = (Struct_14086e5d0_entry*)self->list;
            do {
                if ((char*)entry >= entryEnd)
                    break;
                if (entry->next)
                    found = 1;
                else
                    ++entry;
            } while (!found);
        }
    }

    ownerObj = (CombatBehaviorResource*)flagWord;
    __int64 listEndAddr;  // src: GUESS (medium) end address of the entry list, re-read each pass
    while (1) {
        char* curList = (char*)self->list;  // src: GUESS (medium) re-read each pass
        listEndAddr = curList ? (__int64)(curList + 0x18 * (uintptr_t)self->resourceCapacity) : 0;
        if ((char*)entry == (char*)listEndAddr)
            break;
        char* entryPtr = nullptr;  // src: GUESS (low) pointer produced for the current entry
        idWord = nullptr;
        if (entry) {
            BSFixedString_assign_b11e0(&idWord, entry);
            ownerObj = (CombatBehaviorResource*)entry->ownerObj;
            entryPtr = idWord;
        }
        BGSSaveGameBuffer_SaveString(buf, entryPtr, 0);
        CombatBehaviorResource_SaveGame(ownerObj, buf);
        // advance to the next entry that has a non-null child slot
        do
            ++entry;
        while ((char*)entry < entryEnd && !entry->next);
        ((void (*)(void* str))BSFixedString_Release)(&idWord);
    }
    return listEndAddr;  // src: GUESS (low)
}
