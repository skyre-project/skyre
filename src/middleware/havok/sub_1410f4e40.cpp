// name: hkgpConvexHull::classify  // src: GUESS (confidence: medium) (sorts the vertices against a plane with a tolerance (ClassifyVertexListAgainstPlane))
// sub_1410f4e40: forwards a1->[+0x10] plus a2, a3, &local, a4 to sub_1410f7640

namespace {
// Struct_1410f4e40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f4e40_a1 {
    unsigned char _pad_0[0x10];
    void* vertexList;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f4e40_a1) == 0x18, "Struct_1410f4e40_a1 layout");
}
extern "C" long long ClassifyVertexListAgainstPlane(void* self, void* plane, float eps, void* local, long long minMaxOut);  // 1410f7640: (self, vec*, float xmm2, out, ..)

// a2 is a pointer and a3 a float (xmm2), both forwarded untouched
struct Opaque_1410f4e40_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1410f4e40(Struct_1410f4e40_a1* self, Opaque_1410f4e40_a2* plane /* src: GUESS (medium) */, float thickness /* src: GUESS (medium) */, long long bounds /* src: GUESS (medium) */) {
    union {
        char scratchSlot;
        char v5_room[0x10];
    };  // stackobj: retail rsp0+0x8 next 0x20 room 0x20; sub_1410f7640 touches 0x8 through it
    return ClassifyVertexListAgainstPlane(self->vertexList, plane, thickness, &scratchSlot, bounds);
}
