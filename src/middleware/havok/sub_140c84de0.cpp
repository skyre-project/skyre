// name: hkpCapsuleTriangleAgent::initAgentFunc  // src: HAVOK_SDK (declared in hkpCapsuleTriangleAgent.h; stores create, penetration, closest point and linear cast functions)
// Havok: fill a 4-callback record (+0x0..+0x18) with the default handlers and clear the flags word at +0x20.
// Returns the last handler (retail leaves it in rax).

namespace {
// Struct_140c84de0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c84de0_rec {
    void* createFunction;                        // 00  src: GUESS (medium)
    void* getPenetrationsFunction;                        // 08  src: GUESS (medium)
    void* getClosestPointsFunction;                        // 10  src: GUESS (medium)
    void* linearCastFunction;                        // 18  src: GUESS (medium)
    unsigned short isFlipped;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140c84de0_rec) == 0x28, "Struct_140c84de0_rec layout");
}
extern "C" void hkpCapsuleTriangleAgent_createCapsuleTriangleAgent();  // 140c859a0
extern "C" void hkpCapsuleTriangleAgent_staticGetPenetrations();  // 140c85700
extern "C" void hkpCapsuleTriangleAgent_staticGetClosestPoints();  // 140c85210
extern "C" void hkpIterativeLinearCastAgent_staticLinearCast();  // 140cc2120

extern "C" void* sub_140c84de0(Struct_140c84de0_rec* rec) {
    rec->createFunction = (void*)&hkpCapsuleTriangleAgent_createCapsuleTriangleAgent;
    rec->getPenetrationsFunction = (void*)&hkpCapsuleTriangleAgent_staticGetPenetrations;
    rec->getClosestPointsFunction = (void*)&hkpCapsuleTriangleAgent_staticGetClosestPoints;
    rec->linearCastFunction = (void*)&hkpIterativeLinearCastAgent_staticLinearCast;
    rec->isFlipped = 0;
    return (void*)&hkpIterativeLinearCastAgent_staticLinearCast;
}
