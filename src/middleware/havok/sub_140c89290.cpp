// name: hkpMultiRayConvexAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpMultiRayConvexAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// Iterates a uint16 index list at this+0x18 (count at this+0x20), dispatching vslot+0x28 on this->+0x10 for non-0xFFFF entries, then tail-calls this->vslot0(1).
#include "types/hkpContactMgr.h"
#include "types/hkpMultiRayConvexAgent.h"

namespace {
// Struct_140c89290_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c89290_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c89290_a1) == 0x28, "Struct_140c89290_a1 layout");
}
extern "C" __int64 sub_140c89290(hkpMultiRayConvexAgent* agent /* src: GUESS (medium) */, __int64 owner /* src: GUESS (medium) */) {
    __int64 n = agent->contactInfo.size;
    __int64 i = 0;
    for (; i < n; ++i) {
        unsigned short v = ((unsigned short*)agent->contactInfo.data)[i];
        if (v != 0xFFFF)
            ((void (*)(hkpContactMgr*, __int64, __int64))(*(const hkpContactMgr_vtbl**)agent->contactMgr)->removeContactPointImpl)(agent->contactMgr, v, owner);
    }
    return ((__int64 (*)(hkpMultiRayConvexAgent*, int))(*(const hkpMultiRayConvexAgent_vtbl**)agent)->__vecDelDtor)(agent, 1);
}
