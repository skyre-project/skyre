// name: ReleaseAnimationProjectData  // src: GUESS (confidence: medium) (drops a reference to a project record of AnimationClipDataSingleton; the last frees its clips, bound animations and file names)
// sub_1403ec3b0: release-on-last-ref teardown (drops array entries, clears holders, final free-thunk call)
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403ec3b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ec3b0_self {
    unsigned char _pad_0[0x10];
    unsigned char entryList[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* entries;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned char entryCount[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char strings[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ec3b0_self) == 0x58, "Struct_1403ec3b0_self layout");
}

extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void BSTArrayBase_Destroy_eb420(void* self);  // 1403eb420
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1403ec3b0(Struct_1403ec3b0_self* self /* src: GUESS (high) */) {
    // Refcount dropped to zero: release owned entries, then free the object.
    if (self && _InterlockedExchangeAdd((volatile long*)self, -1) == 1) {
        BSTArray_BSFixedString_dtor(&self->strings);  // BSTArray::~BSTArray
        uint64_t* entries = (uint64_t*)self->entries;  // src: GUESS (medium)
        unsigned* entryCount = (unsigned*)&self->entryCount;  // src: GUESS (medium)
        if (entries) {
            if (*entryCount) {
                unsigned remaining = *entryCount;  // src: GUESS (medium)
                do {
                    // Each entry holds two tagged pointers (low bit is a flag); free both.
                    uint64_t ptrHi = entries[2] & ~1ULL;  // src: GUESS (low)
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
                    MemoryManager_Instance_cbuffer.Deallocate((void*)ptrHi, false);  // MemoryManager::Deallocate
                    uint64_t ptrLo = *entries & ~1ULL;  // src: GUESS (low)
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
                    MemoryManager_Instance_cbuffer.Deallocate((void*)ptrLo, false);  // MemoryManager::Deallocate
                    entries += 5;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&self->entries);  // BSTArrayBase::FreeBuffer
            *entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->entryCount);
        BSTArrayHeapAllocator_dtor(&self->entries);
        BSTArrayBase_Destroy_eb420(&self->entryList);  // BSTArrayBase::Destroy
        operator_delete_sized(self, 0x68);
    }
}
