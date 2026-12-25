// name: hkJobQueueHwSetup::operator=  // src: LE_MAP (matching code, Diaphora SE-LE pick, its LE name = the FO4 name; FO4_PDB side agrees)
// sub_140bfa150: copies the hardware setup of a job queue (hkJobQueue's constructor, sub_140bf8530, takes it from the
// construction info): four settings and the groups of threads that share caches, an array of arrays of thread ids.
#include "havok_array_copy.h"

namespace {
struct Struct_140bfa150_setup {  // hkJobQueueHwSetup
    int cellRules;                      // 00  src: HAVOK_SDK (m_cellRules)
    bool noSpu;                         // 04  src: HAVOK_SDK (m_noSpu)
    unsigned char _pad_5[0x3];
    int numCpuThreads;                                             // 08  src: HAVOK_SDK (m_numCpuThreads)
    int spuSchedulePolicy;                                         // 0C  src: HAVOK_SDK (m_spuSchedulePolicy)
    clib::hkArrayOf<clib::hkArrayOf<int>> threadIdsSharingCaches;  // 10  src: HAVOK_SDK (m_threadIdsSharingCaches)
};
static_assert(sizeof(Struct_140bfa150_setup) == 0x20, "Struct_140bfa150_setup layout");

typedef clib::hkArrayOf<int> ThreadIds;

// ~hkArray<int>
__forceinline void DestroyIds(ThreadIds* ids) { havok::FreeArray<(int)sizeof(int)>(*ids); }

// hkArray<int>::operator=
__forceinline void AssignIds(ThreadIds* ids, const ThreadIds* source) { havok::AssignArray(*ids, *source); }

// hkArray<int>'s copy constructor: a block of its own, as big as the source.
__forceinline void ConstructIds(ThreadIds* ids, const ThreadIds* source) {
    havok::InitArray(*ids);
    const int count = source->size;
    int capacity = count;
    int* block = nullptr;
    if (count) {
        int bytes = count * (int)sizeof(int);
        block = (int*)havok::ContainerHeap()->bufAlloc(&bytes);
        capacity = bytes / (int)sizeof(int);
    }
    ids->items = block;
    ids->size = count;
    ids->capacityAndFlags = capacity ? capacity : havok::kArrayDontFree;
    const int* from = source->items;
    for (int i = 0; i < count; ++i) block[i] = from[i];
}
}

extern "C" Struct_140bfa150_setup* sub_140bfa150(Struct_140bfa150_setup* self /* src: GUESS (high) */, const Struct_140bfa150_setup* other /* src: GUESS (high) */) {
    self->cellRules = other->cellRules;
    self->noSpu = other->noSpu;
    self->numCpuThreads = other->numCpuThreads;
    self->spuSchedulePolicy = other->spuSchedulePolicy;
    havok::AssignOwners(self->threadIdsSharingCaches, other->threadIdsSharingCaches, DestroyIds, AssignIds, ConstructIds);
    return self;
}
