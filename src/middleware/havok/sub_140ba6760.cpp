// name: hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo  // src: GUESS (confidence: high) (frees sectors of 0x200 and sub-tracks of 0x28 recursively; member of the serialized agent entry)
// Recursively releases both pointer arrays of a container and resets its fields.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkpSerializedTrack1nInfo.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba6760_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpSerializedTrack1nInfo at the same offsets
}
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" void sub_140ba6760(hkpSerializedTrack1nInfo* track);
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void sub_140ba6760(hkpSerializedTrack1nInfo* track /* src: GUESS (medium) */) {
    if (track->sectors.capacityAndFlags >= 0) {
        int i = 0;
        if (track->sectors.size > 0) {
            size_t off = 0;
            do {
                void* e = *(void**)((char*)track->sectors.data + off);
                if (e) {
                    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* obj = tv->heap;
                    obj->blockFree(e, 0x200);
                }
                ++i;
                off += 8;
            } while (i < track->sectors.size);
        }
    }
    if (track->subTracks.capacityAndFlags >= 0) {
        int j = 0;
        if (track->subTracks.size > 0) {
            size_t off = 0;
            do {
                void* e = *(void**)((char*)track->subTracks.data + off);
                if (e) {
                    sub_140ba6760((hkpSerializedTrack1nInfo*)e);
                    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* obj = tv->heap;
                    obj->blockFree(e, 0x28);
                }
                ++j;
                off += 8;
            } while (j < track->subTracks.size);
        }
    }
    track->subTracks.size = 0;
    if (track->subTracks.capacityAndFlags >= 0) {
        unsigned int sz = ((unsigned int)track->subTracks.capacityAndFlags & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(track->subTracks.data, sz);
    }
    track->subTracks.data = 0;
    track->subTracks.capacityAndFlags = 0x80000000u;
    track->sectors.size = 0;
    if (track->sectors.capacityAndFlags >= 0) {
        unsigned int sz = ((unsigned int)track->sectors.capacityAndFlags & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(track->sectors.data, sz);
    }
    track->sectors.capacityAndFlags = 0x80000000u;
    track->sectors.data = 0;
}
