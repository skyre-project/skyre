// name: hkMemoryTrack::~hkMemoryTrack  // src: HAVOK_SDK (between matched neighbours of the same object 0.947, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryTrack::~hkMemoryTrack(void))
#include "types/hkMemoryTrack.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" long long hkMemoryTrack_clear(void* self);  // 140ab60b0
extern "C" char DAT_1420bce08[];

// Clears a buffer object: frees its storage via vtable slot 4 when count >= 0, then resets fields.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ab6050(hkMemoryTrack* track /* src: GUESS (high) */) {
    hkMemoryTrack* self = track;
    long long result = hkMemoryTrack_clear(track);
    int capacity = self->sectors.capacityAndFlags;
    self->sectors.size = 0;
    if (capacity >= 0) {
        unsigned n = ((unsigned)capacity & 0x3fffffffu) << 3;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->sectors.data, n);
    }
    self->sectors.capacityAndFlags = 0x80000000u;
    self->sectors.data = 0;
    return result;
}
