// name: hkPredGskAgent3::cleanup  // src: HAVOK_SDK (called from a matched function 0.889; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkPredGskAgent3::cleanup(hkpAgentEntry *,void *,hkpContactMgr *,hkpConstraintOwner &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2f990: calls sub_140c9a310 on a2+0xC, clears byte [a1+2], returns 16-aligned pointer past a2's record
#include "types/hkpSimulationIsland.h"
#include "types/hkpSimpleConstraintContactMgr.h"

namespace {
// Struct_140c2f990_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2f990_a2 {
    unsigned char _pad_0[0xC];
    unsigned char vertexCountA;                // 0C  src: GUESS (low)
    unsigned char vertexCountB;                // 0D  src: GUESS (low)
    unsigned char contactCount;                // 0E  src: GUESS (low)
    unsigned char _pad_F[0x1];
};
static_assert(sizeof(Struct_140c2f990_a2) == 0x10, "Struct_140c2f990_a2 layout");
}
extern "C" void* hkGskManifold_cleanup(void* a, void* b, void* c);  // 140c9a310

extern "C" unsigned char* sub_140c2f990(char* a1, Struct_140c2f990_a2* object /* src: GUESS (low) */, hkpSimpleConstraintContactMgr* simpleConstraintContactMgr, hkpSimulationIsland* simulationIsland) {
    hkGskManifold_cleanup(&object->vertexCountA, simpleConstraintContactMgr, simulationIsland);
    int halfSize = object->vertexCountA + object->vertexCountB + 4 * object->contactCount;
    a1[2] = 0;
    int t = 2 * halfSize + 4;
    long long off = (long long)t + 0x1BLL;
    return &((unsigned char*)object)[off & 0xFFFFFFFFFFFFFFF0ULL];
}
