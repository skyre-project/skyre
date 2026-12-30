// name: hkMemoryTrack::appendByMove  // src: FO4_PDB (hkMemoryTrack::appendByMove, callerprop (fixpoint) sim 1.00)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab6360: walk a2's pointer array via TLS-dispatched vcall, free the array if owned, reset a2, tail-call sub_140ab60b0.
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ab6360_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab6360_b {
    unsigned int sectorSize;                 // 00  src: GUESS (medium)
    unsigned int lastSectorBytes;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* sectors;                        // 10  src: GUESS (medium)
    int sectorCount;                          // 18  src: GUESS (medium)
    int sectorCapacity;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab6360_b) == 0x20, "Struct_140ab6360_b layout");
}

extern "C" void hkMemoryTrack_write(void* self, void* data, unsigned int numBytes);  // 140ab6180
extern "C" void hkMemoryTrack_clear(void* a2);  // 140ab60b0
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

struct Opaque_140ab6360_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ab6360(Opaque_140ab6360_a1* self, Struct_140ab6360_b* other /* name src: FO4_PDB */) {
    Struct_140ab6360_b* b = other;
    int unk18 = b->sectorCount;
    long long lastSector = unk18 - 1;
    long long index = 0;
    if (unk18 - 1 > 0) {
        do {
            char* chunk = ((char**)b->sectors)[index];
            hkMemoryTrack_write(self, chunk, b->sectorSize);
            unsigned int unk00 = b->sectorSize;
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* o = tls->heap;
            o->blockFree(chunk, unk00);
            ++index;
        } while (index < lastSector);
    }
    if (unk18) {
        char* lastChunk = ((char**)b->sectors)[lastSector];
        hkMemoryTrack_write(self, lastChunk, b->lastSectorBytes);
        unsigned int unk00 = b->sectorSize;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = tls->heap;
        o->blockFree(lastChunk, unk00);
    }
    int unk1C = b->sectorCapacity;
    b->sectorCount = 0;
    if (unk1C >= 0) {
        unsigned int sz = ((unsigned int)unk1C & 0x3fffffffu) << 3;
        hkMemoryAllocator* g = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        g->bufFree(b->sectors, sz);
    }
    b->sectors = 0;
    b->sectorCapacity = 0x80000000u;
    hkMemoryTrack_clear(other);
}
