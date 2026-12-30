// name: hkpSphereTriangleAgent::initAgentFuncInverse  // src: HAVOK_SDK (declared in hkpSphereTriangleAgent.h; the functions for triangle against sphere)
// Havok: fill a 4-callback record (+0x0..+0x18) with this type's handlers and set the flags word at +0x20
// to 1. Returns the last handler (retail leaves it in rax).

namespace {
// Struct_140c830f0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c830f0_rec {
    void* createFunction;                        // 00  src: GUESS (medium)
    void* getPenetrationsFunction;                        // 08  src: GUESS (medium)
    void* getClosestPointsFunction;                        // 10  src: GUESS (medium)
    void* linearCastFunction;                        // 18  src: GUESS (medium)
    unsigned short isFlipped;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140c830f0_rec) == 0x28, "Struct_140c830f0_rec layout");
}
extern "C" void hkpSphereTriangleAgent_createTriangleSphereAgent();  // 140c83a40
extern "C" void hkpSymmetricAgentLinearCast_staticGetPenetrations_84200();  // 140c84200
extern "C" void hkpSymmetricAgentLinearCast_staticGetClosestPoints_841c0();  // 140c841c0
extern "C" void hkpSymmetricAgent_staticLinearCast_84240();  // 140c84240

extern "C" void* sub_140c830f0(Struct_140c830f0_rec* rec) {
    rec->createFunction = (void*)&hkpSphereTriangleAgent_createTriangleSphereAgent;
    rec->getPenetrationsFunction = (void*)&hkpSymmetricAgentLinearCast_staticGetPenetrations_84200;
    rec->getClosestPointsFunction = (void*)&hkpSymmetricAgentLinearCast_staticGetClosestPoints_841c0;
    rec->linearCastFunction = (void*)&hkpSymmetricAgent_staticLinearCast_84240;
    rec->isFlipped = 1;
    return (void*)&hkpSymmetricAgent_staticLinearCast_84240;
}
