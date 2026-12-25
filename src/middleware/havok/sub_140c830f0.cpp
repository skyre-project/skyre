// name: hkpSphereTriangleAgent::initAgentFuncInverse  // src: HAVOK_SDK (declared in hkpSphereTriangleAgent.h; the functions for triangle against sphere)
// Havok: fill a 4-callback record (+0x0..+0x18) with this type's handlers and set the flags word at +0x20
// to 1. Returns the last handler (retail leaves it in rax).

namespace {
// Struct_140c830f0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c830f0_rec {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140c830f0_rec) == 0x28, "Struct_140c830f0_rec layout");
}
extern "C" void hkpSphereTriangleAgent_createTriangleSphereAgent();  // 140c83a40
extern "C" void hkpSymmetricAgentLinearCast_staticGetPenetrations_84200();  // 140c84200
extern "C" void hkpSymmetricAgentLinearCast_staticGetClosestPoints_841c0();  // 140c841c0
extern "C" void hkpSymmetricAgent_staticLinearCast_84240();  // 140c84240

extern "C" void* sub_140c830f0(Struct_140c830f0_rec* rec) {
    rec->unk00 = (void*)&hkpSphereTriangleAgent_createTriangleSphereAgent;
    rec->unk08 = (void*)&hkpSymmetricAgentLinearCast_staticGetPenetrations_84200;
    rec->unk10 = (void*)&hkpSymmetricAgentLinearCast_staticGetClosestPoints_841c0;
    rec->unk18 = (void*)&hkpSymmetricAgent_staticLinearCast_84240;
    rec->unk20 = 1;
    return (void*)&hkpSymmetricAgent_staticLinearCast_84240;
}
