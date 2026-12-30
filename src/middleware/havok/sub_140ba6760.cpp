// name: hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo  // src: GUESS (confidence: high) (frees sectors of 0x200 and sub-tracks of 0x28 recursively; member of the serialized agent entry)
// Recursively releases both pointer arrays of a container and resets its fields.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba6760_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpSerializedTrack1nInfo at the same offsets
struct Struct_140ba6760_a1 {
    void* sectors;                        // 00
    int sectorCount;                          // 08  src: GUESS (medium)
    int sectorCapacity;                          // 0C  src: GUESS (medium)
    void* subTracks;                        // 10
    int subTrackCount;                          // 18  src: GUESS (medium)
    int subTrackCapacity;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba6760_a1) == 0x20, "Struct_140ba6760_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" void sub_140ba6760(Struct_140ba6760_a1* track);
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void sub_140ba6760(Struct_140ba6760_a1* track /* src: GUESS (medium) */) {
    if (track->sectorCapacity >= 0) {
        int i = 0;
        if (track->sectorCount > 0) {
            size_t off = 0;
            do {
                void* e = *(void**)((char*)track->sectors + off);
                if (e) {
                    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* obj = tv->heap;
                    obj->blockFree(e, 0x200);
                }
                ++i;
                off += 8;
            } while (i < track->sectorCount);
        }
    }
    if (track->subTrackCapacity >= 0) {
        int j = 0;
        if (track->subTrackCount > 0) {
            size_t off = 0;
            do {
                void* e = *(void**)((char*)track->subTracks + off);
                if (e) {
                    sub_140ba6760((Struct_140ba6760_a1*)e);
                    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* obj = tv->heap;
                    obj->blockFree(e, 0x28);
                }
                ++j;
                off += 8;
            } while (j < track->subTrackCount);
        }
    }
    track->subTrackCount = 0;
    if (track->subTrackCapacity >= 0) {
        unsigned int sz = ((unsigned int)track->subTrackCapacity & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(track->subTracks, sz);
    }
    track->subTracks = 0;
    track->subTrackCapacity = 0x80000000u;
    track->sectorCount = 0;
    if (track->sectorCapacity >= 0) {
        unsigned int sz = ((unsigned int)track->sectorCapacity & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(track->sectors, sz);
    }
    track->sectorCapacity = 0x80000000u;
    track->sectors = 0;
}
