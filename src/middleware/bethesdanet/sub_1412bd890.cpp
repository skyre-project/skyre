// name: BSPlatform::BNet::UserContentManager::AddProvider  // src: GUESS (confidence: low) (lazy-init MM, allocate+wrap value, push into BSTArray at a1+1, return data ptr)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bd890: lazy-init MM, allocate+wrap value, push into BSTArray at a1+1, return data ptr.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412bd890_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd890_v4 {
    void* providers;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char providerCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bd890_v4) == 0x18, "Struct_1412bd890_v4 layout");
}

struct IAllocatorFunctor;

extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_1417e16e8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSPlatform_BSUserContentSearcherAgent_ctor(char* a, char* b);  // 14132af60

namespace {
struct Functor {
    void* vt;
    void* p;
    ~Functor() {}
};
}

extern "C" void* sub_1412bd890(void** owner /* src: GUESS (medium) */) {
    void* memory;
    char* newProvider;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    if (memory)
        newProvider = BSPlatform_BSUserContentSearcherAgent_ctor((char*)memory, (char*)*owner);
    else
        newProvider = 0;
    Struct_1412bd890_v4* providers = (Struct_1412bd890_v4*)(owner + 1);
    {
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = providers;
        unsigned slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&providers->providerCount, (IAllocatorFunctor*)&f, providers->capacity, 8);
        void** data = (void**)providers->providers;
        data[slotIndex] = newProvider;
        return data;
    }
}
