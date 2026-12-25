// name: hkpConvexListAgent::switchToGskMode  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConvexListAgent::switchToGskMode(hkpConstraintOwner &))
// sub_140c8c9b0: calls sub_140c9cbf0 on this+0x40, then clears this->+0x40 (dword) and sets this->+0x98 (byte)=1.
#include "types/hkpConstraintOwner.h"
#include "types/hkpConvexListAgent.h"

namespace {
// Struct_140c8c9b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c9b0_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x28];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4C];
    void* unk90;                        // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_140c8c9b0_self) == 0xA0, "Struct_140c8c9b0_self layout");
}
extern "C" long long hkAgent1nMachine_Destroy(void* a, void* b, void* c, void* d);  // 140c9cbf0

extern "C" long long sub_140c8c9b0(hkpConvexListAgent* self, hkpConstraintOwner* p) {
    hkpCollisionDispatcher* f90 = self->dispatcher;
    hkpContactMgr* f10 = self->contactMgr;
    long long result = hkAgent1nMachine_Destroy(&(*(unsigned int*)&self->manifold.numVertsA), f90, f10, p);
    (*(unsigned int*)&self->manifold.numVertsA) = 0;
    self->inGskMode = 1;
    return result;
}
