// name: hkpListAgent::initAgentFunc  // src: HAVOK_SDK (declared in hkpListAgent.h; createListAAgent and hkpShapeCollectionAgent's functions)
// sub_140c8afa0: fills a 4-function dispatch record (+0x00..+0x18) and its two flag bytes at +0x20/+0x21 (word 0x101).
#include <stdint.h>

namespace {
// Struct_140c8afa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpListAgent at the same offsets
struct Struct_140c8afa0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* dispatcher;                        // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140c8afa0_a1) == 0x28, "Struct_140c8afa0_a1 layout");
}

extern "C" void hkpListAgent_createListAAgent();  // 140c8b440
extern "C" void hkpShapeCollectionAgent_staticGetPenetrations();  // 140c8df00
extern "C" void hkpShapeCollectionAgent_staticGetClosestPoints();  // 140c8dc00
extern "C" void hkpShapeCollectionAgent_staticLinearCast();  // 140c8d8d0

extern "C" char* sub_140c8afa0(Struct_140c8afa0_a1* agent /* src: GUESS (medium) */) {
    agent->unk00 = (void*)hkpListAgent_createListAAgent;
    agent->unk08 = (void*)hkpShapeCollectionAgent_staticGetPenetrations;
    agent->unk10 = (void*)hkpShapeCollectionAgent_staticGetClosestPoints;
    agent->dispatcher = (void*)hkpShapeCollectionAgent_staticLinearCast;
    agent->unk20 = 0x101;
    return (char*)hkpShapeCollectionAgent_staticLinearCast;
}
