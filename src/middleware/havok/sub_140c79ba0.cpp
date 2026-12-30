// name: hkpBoxBoxAgent::initAgentFunc  // src: HAVOK_SDK (declared in hkpBoxBoxAgent.h; stores create, penetration, closest point and linear cast functions)
// sub_140c79ba0: initializes function pointer table and clears 16-bit state at +0x20
#include <stdint.h>

namespace {
// Struct_140c79ba0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c79ba0_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140c79ba0_p) == 0x28, "Struct_140c79ba0_p layout");
}

extern "C" void* hkpBoxBoxAgent_createBoxBoxAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c7a280
extern "C" void* hkpBoxBoxAgent_staticGetPenetrations_79ff0(void* boxA, void* boxB, void* settings, void* pairCollector);  // 140c79ff0
extern "C" void* hkpGskBaseAgent_staticGetClosestPoints(void* a1, void* a2, void* a3, void* a4);  // 140cc2b00
extern "C" void* hkpIterativeLinearCastAgent_staticLinearCast(void* a1, void* a2, void* a3, void* a4);  // 140cc2120

extern "C" void sub_140c79ba0(Struct_140c79ba0_p* table /* src: GUESS (medium) */) {
    Struct_140c79ba0_p* p = table;
    p->unk00 = (void*)&hkpBoxBoxAgent_createBoxBoxAgent;
    p->unk08 = (void*)&hkpBoxBoxAgent_staticGetPenetrations_79ff0;
    p->unk10 = (void*)&hkpGskBaseAgent_staticGetClosestPoints;
    p->unk18 = (void*)&hkpIterativeLinearCastAgent_staticLinearCast;
    table->unk20 = 0;
}
