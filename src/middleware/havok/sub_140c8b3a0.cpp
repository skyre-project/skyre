// name: hkpListAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpListAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c8b3a0: forwards this+0x20 / fields to sub_140c9cbf0, then tail-calls vfunc0(this, 1).
#include "types/hkpListAgent.h"

namespace {
// Struct_140c8b3a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8b3a0_unk00 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8b3a0_unk00) == 0x8, "Struct_140c8b3a0_unk00 layout");
}

extern "C" __int64 hkAgent1nMachine_Destroy(void* a, __int64 b, __int64 c, __int64 d);  // 140c9cbf0

extern "C" __int64 sub_140c8b3a0(hkpListAgent* rcx, __int64 rdx) {
    hkpListAgent* self = rcx;
    hkAgent1nMachine_Destroy(&self->agentTrack.sectors.data, (long long)self->dispatcher, (long long)self->contactMgr, rdx);
    return (*(__int64 (**)(void*, int))((*(Struct_140c8b3a0_unk00**)self))->unk00)(self, 1);
}
