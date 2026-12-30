// name: GFxLoaderImpl::RegisterLoadProcess  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.797; declared void GFxLoaderImpl::RegisterLoadProcess(GFxLoaderTask *))
// Locks a1+0x48, allocates a 0x18-byte list node via the global allocator, links it at head a1+0x38, then unlocks (tail call).
#include "types/GFxLoaderTask.h"
#include "types/GFxLoaderImpl.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df6650_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df6650_self_2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df6650_self_2) == 0x50, "Struct_140df6650_self_2 layout");
}

namespace {
// Struct_140df6650_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df6650_unk38 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df6650_unk38) == 0x10, "Struct_140df6650_unk38 layout");
}

namespace {
// Struct_140df6650_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df6650_n {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* loaderTask;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140df6650_n) == 0x18, "Struct_140df6650_n layout");
}

namespace {
// Struct_140df6650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df6650_self {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140df6650_self) == 0x40, "Struct_140df6650_self layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140df6650(GFxLoaderImpl* loader /* src: GUESS (medium) */, GFxLoaderTask* loaderTask /* src: GUESS (medium) */) {
    GFxLoaderImpl* self = loader;
    EnterCriticalSection((LPCRITICAL_SECTION)(*(unsigned char(*)[8])(&self->LoadProcessesLock_cs)));
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    Struct_140df6650_n* node = (Struct_140df6650_n*)((void* (*)(void*, unsigned int, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(obj, 0x18, 0);
    Struct_140df6650_n* n = node;
    if (node)
        node->loaderTask = loaderTask;
    else
        n = nullptr;
    void* head = (self->LoadProcesses);
    n->prev = &(self->LoadProcesses);
    n->next = head;
    ((Struct_140df6650_unk38*)(self->LoadProcesses))->prev = n;
    (self->LoadProcesses) = n;
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(unsigned char(*)[8])(&self->LoadProcessesLock_cs)));
}
