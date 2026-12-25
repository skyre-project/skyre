// name: hkpAgentSectorHeader::allocate  // src: HAVOK_SDK (called from a matched function 0.806; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkpAgentSectorHeader * hkpAgentSectorHeader::allocate(int,int))
// Allocates the sectors in which the agents of a collision job are collected, and the list of them.
#include <stddef.h>
#include "havok_thread_heap.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"

namespace {
constexpr int kAgentSize = 0x20;

struct Sector {  // src of the names: GUESS (confidence: medium)
    unsigned char unk00[0x10];          // 00
    int dataOffset;                     // 10  the place of the data, from here
    int size;                           // 14  used bytes
    int capacity;                       // 18
    unsigned int pad1C;                 // 1C
    char data[1];                       // 20
};
struct SectorHeader {  // hkpAgentSectorHeader
    int numSectors;                     // 00
    int numFreeSectors;                 // 04
    int sectorSize;                     // 08
    unsigned char unk0C[0x14];          // 0C
    Sector* sectors[1];                 // 20
};
static_assert(offsetof(Sector, data) == 0x20 && offsetof(SectorHeader, sectors) == 0x20, "SectorHeader layout");
}  // namespace

// The heap for memory that is freed before the step ends.
static __forceinline hkMemoryAllocator* ThreadTempHeap() { return ((hkMemoryRouter*)havok::ThreadRouter())->temp; }

extern "C" SectorHeader* sub_141107890(int numSectors, int numAgentsPerSector) {
    const int bytes = (int)offsetof(SectorHeader, sectors) + (short)numSectors * (int)sizeof(Sector*);
    auto* header = (SectorHeader*)ThreadTempHeap()->blockAlloc(bytes);
    const int capacity = numAgentsPerSector * kAgentSize;
    const int sectorSize = (int)offsetof(Sector, data) + capacity;
    header->numFreeSectors = numSectors;
    header->numSectors = numSectors;
    header->sectorSize = sectorSize;

    for (int i = 0; i < numSectors; ++i) {
        auto* sector = (Sector*)ThreadTempHeap()->blockAlloc(sectorSize);
        header->sectors[i] = sector;
        if (!sector) continue;
        sector->dataOffset = (int)(offsetof(Sector, data) - offsetof(Sector, dataOffset));
        sector->size = 0;
        sector->capacity = capacity;
    }
    return header;
}
