// BSAutoQueuedResourceCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAutoQueuedResourceCollection.h
#include "polymorphic_object.h"
#include "types/BShkbHkxDB__QueuedHandles.h"
#include "types/BSAutoQueuedResourceCollection.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_14019b980_old: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14019b980_old {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14019b980_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019b980_this {
    unsigned char _pad_0[0x10];
    void* parent;                       // 10  // src: FO4_PDB (confidence: medium) (BSAutoQueuedResourceCollection<BShkbHkxDB::QueuedHandles>::pParent)
    unsigned int priority;              // 18  // src: FO4_PDB (confidence: medium) (BSAutoQueuedResourceCollection<BShkbHkxDB::QueuedHandles>::ePriority)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14019b980_this) == 0x20, "Struct_14019b980_this layout");
}
namespace {
// Struct_14019b980_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019b980_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14019b980_self) == 0x20, "Struct_14019b980_self layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BShkbHkxDB_QueuedHandles_ctor_c5560(void* obj, unsigned int a, void* b);  // 140bc5560

// sub_14019b980  name: BSAutoQueuedResourceCollection<BShkbHkxDB::QueuedHandles>::operator->  // src: LE_MAP (??C?$BSAutoQueuedResourceCollection@VQueuedHandles@BShkbHkxDB@@@@QAEABV?$BSTSmartPointer@VQueuedHandles@BShkbHkxDB@@UBSTSmartPointerGamebryoRefCount@@@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lazy-init ref slot at this+8: return cached object, else allocate/construct and swap with refcount release.
void* BSAutoQueuedResourceCollection::sub_14019b980() {
    SKD_FN(14019b980);
    if (this->queuedHandles)
        return &this->queuedHandles;
    // one-time init guard for the memory manager (2 means already initialised)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BShkbHkxDB__QueuedHandles* obj = (BShkbHkxDB__QueuedHandles*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, 0);  // src: GUESS (medium) [retyped obj -> BShkbHkxDB__QueuedHandles: GUESS (confidence: medium), read off the code]
    if (obj)
        obj = (BShkbHkxDB__QueuedHandles*)BShkbHkxDB_QueuedHandles_ctor_c5560(obj, (((Struct_14019b980_this*)this)->priority), (((Struct_14019b980_this*)this)->parent));
    char* old = (char*)this->queuedHandles;  // src: GUESS (medium)
    if ((char*)obj != old) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->refCount);
        this->queuedHandles = obj;
        // release the previous object; destroy it when the last reference drops
        if (old) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_14019b980_old*)old)->refCount[0], -1) == 1)
                ((PolymorphicObject*)old)->DeletingDtor(1);
        }
    }
    return &this->queuedHandles;
}
