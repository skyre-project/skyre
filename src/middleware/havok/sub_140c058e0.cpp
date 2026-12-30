// name: hkAgentNnMachine_DestroyAgent  // src: HAVOK_SDK (declared in hkpAgentNnMachine.h; calls the agent's destroy function by its type, takes it out of both bodies' lists and frees the entry)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c058e0: dispatch per-type handler, unlink/relocate two entries, maybe grow array, tail-call sub_140c06de0.
#include "types/hkpSimulationIsland.h"
#include "types/hkpAgentNnEntry.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c058e0_unk00_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c058e0_unk00_h {
    unsigned char _pad_0[0x4];
    unsigned char agentIndexOnCollidable[0x8];  // 04  src: GUESS (medium)
};
}

namespace {
struct Struct_140c058e0_v17;
}
namespace {
// Struct_140c058e0_unk70_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c058e0_unk70_el {
    Struct_140c058e0_v17* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c058e0_unk70_el) == 0x10, "Struct_140c058e0_unk70_el layout");
}

namespace {
// Struct_140c058e0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c058e0_v17 {
    unsigned char _pad_0[0x18];
    char* firstCollidable;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c058e0_v17) == 0x20, "Struct_140c058e0_v17 layout");
}

namespace {
// Struct_140c058e0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c058e0_v10 {
    unsigned char _pad_0[0x70];
    Struct_140c058e0_unk70_el* collisionEntries;   // 70  src: GUESS (medium)
    int collisionEntryCount;                          // 78  src: GUESS (medium)
    unsigned int entryCapacityAndFlags;                 // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c058e0_v10) == 0x80, "Struct_140c058e0_v10 layout");
}
extern "C" long long hkAgentNnMachine_InternalDeallocateEntry(long long a1, hkpAgentNnEntry* a2);  // 140c06de0
extern "C" void hkArrayUtil_reduce(void** al, long long* arr, int es, void* buf, unsigned cap);  // 140aa3820
extern "C" char DAT_1420bce08[];

static inline unsigned int smear_shr(unsigned int x) {
    x |= x >> 16;
    x |= x >> 8;
    x |= x >> 4;
    x |= x >> 2;
    return x;
}

// hkfix: the agent destroy func takes 5 args (entry, agentData, contactMgr, constraintOwner, dispatcher):
// retail forwards its own r9 (a4, the constraint owner) untouched and stores a3 (the dispatcher) as the 5th
// (stack) arg. Both were dropped.
typedef void (*AgentDestroyFn)(long long, long long, long long, void*, long long);

extern "C" long long sub_140c058e0(long long machine /* src: GUESS (medium) */, hkpAgentNnEntry* agentNnEntry, long long dispatcher /* src: GUESS (medium) */, hkpSimulationIsland* simulationIsland) {
    switch (agentNnEntry->streamCommand) {
    case 2:
    case 6:
    case 10:
    case 14:
        (*(AgentDestroyFn*)(dispatcher + 0x90 * (long long)agentNnEntry->agentType + 0x1CC8))(
            (long long)agentNnEntry, (long long)agentNnEntry + 0x30, (long long)agentNnEntry->contactMgr, simulationIsland, dispatcher);
        break;
    case 4:
    case 12:
        (*(AgentDestroyFn*)(dispatcher + 0x90 * (long long)agentNnEntry->agentType + 0x1CC8))(
            (long long)agentNnEntry, (long long)agentNnEntry + 0x40, (long long)agentNnEntry->contactMgr, simulationIsland, dispatcher);
        break;
    default:
        break;
    }
    unsigned short* cursor = &agentNnEntry->agentIndexOnCollidable[0];
    int remaining = 2;
    long long* srcCursor = (long long*)&agentNnEntry->collidable[0];
    do {
        Struct_140c058e0_v10* collidable = (Struct_140c058e0_v10*)*srcCursor;
        int entryIndex = *cursor;
        int lastIndex = --collidable->collisionEntryCount;
        if (lastIndex != entryIndex) {
            long long wordsLeft = 2;
            long long* unk00 = (long long*)(&collidable->collisionEntries[(long long)entryIndex].unk00);
            long long lastEntryOffset = ((char*)&collidable->collisionEntries[(long long)lastIndex].unk00) - (char*)unk00;
            do {
                *unk00 = *(long long*)((char*)unk00 + lastEntryOffset);
                ++unk00;
                --wordsLeft;
            } while (wordsLeft);
        }
        if (entryIndex < collidable->collisionEntryCount) {
            Struct_140c058e0_v17* unk00 = (collidable->collisionEntries)[(long long)entryIndex].unk00;
            ((unsigned short*)((Struct_140c058e0_unk00_h*)unk00)->agentIndexOnCollidable)[(unk00->firstCollidable != (char*)collidable)] = entryIndex;
        }
        unsigned int smearedCount = smear_shr(collidable->collisionEntryCount + 3);
        unsigned int cap = (smearedCount | (smearedCount >> 1)) + 1;
        if ((int)cap < (int)(collidable->entryCapacityAndFlags & 0x3FFFFFFFu))
            hkArrayUtil_reduce((void**)hkContainerHeapAllocator_s_alloc, (long long*)&collidable->collisionEntries, 16, 0, cap);
        ++srcCursor;
        ++cursor;
        --remaining;
    } while (remaining);
    return hkAgentNnMachine_InternalDeallocateEntry(machine, agentNnEntry);
}
