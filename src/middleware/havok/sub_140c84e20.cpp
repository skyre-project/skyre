// name: hkpCapsuleTriangleAgent::initAgentFuncInverse  // src: HAVOK_SDK (declared in hkpCapsuleTriangleAgent.h; the functions for triangle against capsule)
// Havok: fill a 4-callback record (+0x0..+0x18) with this type's handlers and set the flags word at +0x20
// to 1. Returns the last handler (retail leaves it in rax).

namespace {
// Struct_140c84e20_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c84e20_rec {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140c84e20_rec) == 0x28, "Struct_140c84e20_rec layout");
}
extern "C" void hkpCapsuleTriangleAgent_createTriangleCapsuleAgent();  // 140c85a30
extern "C" void hkpSymmetricAgentLinearCast_staticGetPenetrations_86530();  // 140c86530
extern "C" void hkpSymmetricAgentLinearCast_staticGetClosestPoints_864f0();  // 140c864f0
extern "C" void hkpSymmetricAgent_staticLinearCast_86570();  // 140c86570

extern "C" void* sub_140c84e20(Struct_140c84e20_rec* rec) {
    rec->unk00 = (void*)&hkpCapsuleTriangleAgent_createTriangleCapsuleAgent;
    rec->unk08 = (void*)&hkpSymmetricAgentLinearCast_staticGetPenetrations_86530;
    rec->unk10 = (void*)&hkpSymmetricAgentLinearCast_staticGetClosestPoints_864f0;
    rec->unk18 = (void*)&hkpSymmetricAgent_staticLinearCast_86570;
    rec->unk20 = 1;
    return (void*)&hkpSymmetricAgent_staticLinearCast_86570;
}
