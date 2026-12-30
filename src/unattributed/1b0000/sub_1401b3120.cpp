// name: BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>::operator->  // src: LE_MAP (??C?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@QAEABV?$BSTSmartPointer@VTESQueuedHandles@TESModelDB@@UBSTSmartPointerGamebryoRefCount@@@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "polymorphic_object.h"
#include "types/BSAutoQueuedResourceCollection.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// sub_1401b3120: lazy-create TESQueuedHandles-based model DB entry and swap into a1+8 with refcount release
#include <windows.h>

namespace {
// Struct_1401b3120_prev: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401b3120_prev {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401b3120_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b3120_result {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3120_result) == 0xC, "Struct_1401b3120_result layout");
}

namespace {
// Struct_1401b3120_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401b3120_self_2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401b3120_self_2) == 0x20, "Struct_1401b3120_self_2 layout");
}

namespace {
// Struct_1401b3120_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b3120_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    void* notifyVtable;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x18];
    unsigned int handlesCapacity;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x24];
    unsigned char handles[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401b3120_obj) == 0x88, "Struct_1401b3120_obj layout");
}

namespace {
// Struct_1401b3120_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3120_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401b3120_self) == 0x20, "Struct_1401b3120_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1417e2c48[];
extern "C" char DAT_1417e2ce8[];
extern "C" char DAT_1417e2dc8[];
#include <stdint.h>
#include "global_names.h"  // global names
struct BSQueuedResourceCollectionBase;
struct MemoryManager;
struct QueuedFile;
extern "C" char DAT_1417e2e68[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" BSQueuedResourceCollectionBase* BSQueuedResourceCollectionBase_ctor_c8380(void*, unsigned char, QueuedFile*);  // 140fc8380

extern "C" char* sub_1401b3120(BSAutoQueuedResourceCollection* self /* src: GUESS (high) */) {
    // Already populated: return the slot address directly.
    if (self->queuedHandles)
        return (char*)&self->queuedHandles;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1401b3120_obj* obj = (Struct_1401b3120_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
    Struct_1401b3120_result* result;  // src: GUESS (medium)
    if (obj) {
        // Base-class init (BSQueuedResourceCollectionBase ctor), then set vtables and flags.
        ((void* (*)(char*, unsigned, unsigned long long))BSQueuedResourceCollectionBase_ctor_c8380)(
            (char*)obj, (((Struct_1401b3120_self_2*)self)->unk18), (((Struct_1401b3120_self_2*)self)->unk10));
        obj->vtbl = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable;
        obj->notifyVtable = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable_BSResource_IEntryDB_PostFlushNotify;
        obj->handlesCapacity = 0x80000000;
        BSTArrayBase_ctor(&obj->handles);
        obj->vtbl = TESModelDB_TESQueuedHandles_vftable;
        obj->notifyVtable = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
        result = (Struct_1401b3120_result*)obj;
    } else {
        result = 0;
    }
    // Swap the new entry into self+8, taking a ref on it and releasing the old one.
    char* prev = (char*)self->queuedHandles;  // src: GUESS (medium)
    if ((char*)result != prev) {
        if (result)
            _InterlockedIncrement((volatile long*)&result->refCount);
        self->queuedHandles = result;
        if (prev) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_1401b3120_prev*)prev)->refCount[0], -1) == 1)
                ((PolymorphicObject*)prev)->DeletingDtor(1);
        }
    }
    return (char*)&self->queuedHandles;
}
