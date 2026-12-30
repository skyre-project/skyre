// name: hkpSphereTriangleAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpSphereTriangleAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// Conditional virtual notify on this+0x10 (if word at +0x18 != 0xFFFF), then tail-dispatch vslot0(this,1,a2).

namespace {
// Struct_140c83980_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c83980_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* contactMgr;                        // 10  src: GUESS (medium)
    unsigned short contactPointId;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140c83980_a1) == 0x20, "Struct_140c83980_a1 layout");
}
extern "C" long long sub_140c83980(Struct_140c83980_a1* self, long long info) {
    unsigned int w = self->contactPointId;
    if ((unsigned short)w != 0xFFFF) {
        void* obj = self->contactMgr;
        (*(void (**)(void*, unsigned int, long long))(*(char**)obj + 0x28))(obj, w, info);
    }
    return (*(long long (**)(void*, int, long long))(self->vtbl))(self, 1, info);
}
