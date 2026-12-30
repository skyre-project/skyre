// name: hkpAgent3_RemoveAllContactPoints  // src: GUESS (confidence: medium) (removes every contact point id of a manifold through the contact manager and sets the count to 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a 16-bit id list in a2 (count at +0x21), dispatches each non-0xFFFF id via a3's vtable+0x28, clears count and a1+2, returns a2+0x40.
#include "types/hkpSimulationIsland.h"
#include "types/hkpSimpleConstraintContactMgr.h"

namespace {
// Struct_140c2e960_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2e960_a2 {
    unsigned char _pad_0[0x2];
    unsigned char contactPointIds[0x3E];          // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nextEntry[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c2e960_a2) == 0x48, "Struct_140c2e960_a2 layout");
}
extern "C" long long sub_140c2e960(char* a1, Struct_140c2e960_a2* agentEntry /* src: GUESS (medium) */, hkpSimpleConstraintContactMgr* simpleConstraintContactMgr, hkpSimulationIsland* simulationIsland) {
    int index = 0;
    if (((char*)agentEntry)[0x21]) {
        unsigned short* unk02 = (unsigned short*)&agentEntry->contactPointIds;
        do {
            unsigned int contactPointId = *unk02;
            if ((unsigned short)contactPointId != 0xFFFF)
                ((void (*)(void*, unsigned int, void*))(*(const hkpSimpleConstraintContactMgr_vtbl**)(simpleConstraintContactMgr))->removeContactPointImpl)(simpleConstraintContactMgr, contactPointId, simulationIsland);
            ++index;
            unk02 += 2;
        } while (index < (unsigned char)((char*)agentEntry)[0x21]);
    }
    ((char*)agentEntry)[0x21] = 0;
    a1[2] = 0;
    return (long long)&agentEntry->nextEntry;
}
