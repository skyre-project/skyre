// name: _NiExternalAlignedRealloc  // src: FO4_PDB (?_NiExternalAlignedRealloc@@YAPEAXPEAX_K1@Z; NiStandardAllocator::Reallocate calls it)
// sub_140eacc40: realloc with an alignment, on the engine's allocator: resizes a block, allocates when there is none yet,
// frees when the new size is 0.
#include "global_names.h"  // global names

namespace {
// NiAllocator's tracking half, with all its parameters; names and order: FO4_PDB (NiAllocator), slots: retail's calls
struct NiAllocatorInterface {
    virtual ~NiAllocatorInterface();  // slot 0
    virtual void* Allocate(unsigned long long* size, unsigned long long* alignment, int eventType);  // slot 1
    virtual void Deallocate(void* memory, int eventType);  // slot 2
    virtual void* Reallocate(void* memory, unsigned long long* size, unsigned long long* alignment, int eventType);  // slot 3
    virtual void* TrackAllocate(unsigned long long* size, unsigned long long* alignment, int eventType, bool provideAccurateSize, const char* file,
                                int line, const char* function);  // slot 4
    virtual void TrackDeallocate(void* memory, int eventType, unsigned long long size);  // slot 5
    virtual void* TrackReallocate(void* memory, unsigned long long* size, unsigned long long* alignment, int eventType, bool provideAccurateSize,
                                  unsigned long long currentSize, const char* file, int line, const char* function);  // slot 6
};

// src: GUESS (medium) (the values this function passes; the external-allocation entries of the memory events)
enum MemoryEvent {
    kMemoryEvent_ExternalAlignedAlloc = 0xD,
    kMemoryEvent_ExternalAlignedRealloc = 0xE,
    kMemoryEvent_ExternalAlignedFree = 0x10,
};

const unsigned long long kUnknownSize = ~0ull;  // src: GUESS (high)
}

extern "C" NiAllocatorInterface** DAT_143281328;  // NiMemManager's only member: the allocator

extern "C" void* sub_140eacc40(void* memory /* src: GUESS (high) */, unsigned long long size /* src: GUESS (high) */, unsigned long long alignment /* src: GUESS (high) */) {
    if (size == 0 && memory) {
        (*NiMemManager_ms_pkMemManager)->TrackDeallocate(memory, kMemoryEvent_ExternalAlignedFree, kUnknownSize);
        return nullptr;
    }
    if (!memory) {
        if (size == 0)
            size = 1;
        return (*NiMemManager_ms_pkMemManager)->TrackAllocate(&size, &alignment, kMemoryEvent_ExternalAlignedAlloc, false, nullptr, -1, nullptr);
    }
    return (*NiMemManager_ms_pkMemManager)->TrackReallocate(memory, &size, &alignment, kMemoryEvent_ExternalAlignedRealloc, false, kUnknownSize, nullptr, -1, nullptr);
}
