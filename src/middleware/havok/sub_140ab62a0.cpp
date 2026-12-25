// name: hkMemoryTrack::unloadReadSectors  // src: HAVOK_SDK (between matched neighbours of the same object 0.740; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMemoryTrack::unloadReadSectors(void))
// Frees the sectors that have been read completely.
#include "havok_b_memory_track.h"
#include "havok_thread_heap.h"

extern "C" void sub_140ab62a0(havok::MemoryTrack* self) {
    const int numRead = (self->bytesRead - self->numUnloadedSectors * self->bytesPerSector) / self->bytesPerSector;
    for (int i = 0; i < numRead; ++i) {
        void* sector = self->sectors[0];
        const int size = self->bytesPerSector;
        havok::ThreadRouter()->heap->blockFree(sector, size);
        --self->numSectors;
        for (int j = 0; j < self->numSectors; ++j)
            self->sectors[j] = self->sectors[j + 1];
        ++self->numUnloadedSectors;
    }
}
