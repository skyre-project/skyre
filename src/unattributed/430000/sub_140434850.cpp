// name: BSAutoQueuedResourceCollection<BSFaceGenDB::TRI::QueuedHandles>::operator->  // src: LE_MAP (??C?$BSAutoQueuedResourceCollection@VQueuedHandles@TRI@BSFaceGenDB@@@@QAEABV?$BSTSmartPointer@VQueuedHandles@TRI@BSFaceGenDB@@UBSTSmartPointerGamebryoRefCount@@@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lazy-init getter: caches sub_140fd6790(sub_140cde250(0x88)) object into self+8 with refcount handling; returns &self+8.
#include "polymorphic_object.h"
#include "types/BSTextureDB__QueuedHandles.h"
#include "types/BSAutoQueuedResourceCollection.h"
#include "types/MemoryManager.h"
#include "types/Struct_1401eb7e0.h"
#include <intrin.h>

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140434850_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140434850_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140434850_self) == 0x20, "Struct_140434850_self layout");
}

namespace {
// Struct_140434850_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140434850_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140434850_oldObj) == 0x10, "Struct_140434850_oldObj layout");
}
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSTextureDB_QueuedHandles_ctor(void* self /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */, void* p /* src: GUESS (low) */);  // 140fd6790

extern "C" char* sub_140434850(BSAutoQueuedResourceCollection* self /* src: GUESS (high) */) {
    if ((self->queuedHandles))
        return (char*)&(self->queuedHandles);
    // one-time init guard for the memory manager (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSTextureDB__QueuedHandles* newObj = (BSTextureDB__QueuedHandles*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);  // src: GUESS (medium)
    if (newObj)
        newObj = (BSTextureDB__QueuedHandles*)BSTextureDB_QueuedHandles_ctor(newObj, (((Struct_140434850_self*)self)->unk18), (void*)((((Struct_140434850_self*)self)->unk10)));
    void* oldObj = (self->queuedHandles);  // src: GUESS (medium)
    if (newObj != oldObj) {
        // take a reference on the new object before swapping it in
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        (self->queuedHandles) = newObj;
        // release the previous object; free it when the count drops to zero
        if (oldObj) {
            if (_InterlockedExchangeAdd((volatile long*)((Struct_140434850_oldObj*)oldObj)->refCount, -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    return (char*)&(self->queuedHandles);
}
