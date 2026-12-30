// name: BSTArray<void*>::BSTArray(const BSScrapArray&)  // src: GUESS (confidence: medium) (constructs an empty array, reserves and copies the 8-byte elements; BGSStoryManager::RecordObjectiveUpdate uses it)
// sub_140764ba0: init two array members on *self, reserve from src->count, then copy each src element into self slot returned by sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140764ba0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140764ba0_src {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140764ba0_src) == 0x20, "Struct_140764ba0_src layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
    AllocFunctor(char* o) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char* sub_140764ba0(clib::BSTArray<void>* self /* src: GUESS (medium) */, Struct_140764ba0_src* src /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(self);
    BSTArrayBase_ctor(&self->size);
    {
        AllocFunctor functor((char*)self);  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(&self->size, &functor, src->count, 8);
    }
    unsigned int count = src->count;  // src: GUESS (medium)
    if (count) {
        void** cur = (void**)src->entries;  // src: GUESS (medium)
        void** end = cur + count;  // src: GUESS (medium)
        while (cur != end) {
            {
                AllocFunctor functor((char*)self);  // src: GUESS (medium)
                unsigned slot = BSTArrayBase_AddUninitialized(&self->size, &functor,  // src: GUESS (low)
                                                              self->capacity, 8);  // src: GUESS (medium)
                if (slot != 0xFFFFFFFFu)
                    ((void**)self->data)[(size_t)slot] = *cur;
            }
            ++cur;
        }
    }
    return ((char*)self);
}
