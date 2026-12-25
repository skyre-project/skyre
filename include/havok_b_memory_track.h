// havok_b_memory_track.h -- hkMemoryTrack: a long run of bytes in sectors of the same size; sectors that have been read can be freed.
#pragma once
#include <stddef.h>

namespace havok {
struct MemoryTrack {         // hkMemoryTrack
    int bytesPerSector;      // 00
    int bytesInLastSector;   // 04
    int bytesRead;           // 08
    int numUnloadedSectors;  // 0C
    void** sectors;          // 10  the ones that still exist
    int numSectors;          // 18

    __forceinline int Size() const { return bytesInLastSector + bytesPerSector * (numSectors + numUnloadedSectors - 1); }
};
static_assert(offsetof(MemoryTrack, numSectors) == 0x18, "hkMemoryTrack layout");
}  // namespace havok
