// name: hkpGskManifold_findPointByKey  // src: GUESS (confidence: medium) (hkpGskfAgent::removePoint caller; the packet's callee name is the same guess)
// sub_140c2fa00: finds the contact point whose 16-bit key matches the given key in the manifold at offset 0x0C and removes it by index.

namespace {
// Struct_140c2fa00_owner: the object the function reads; the manifold starts at 0x0C, its point count is at 0x0E and the point keys are at 0x12 with stride 8; src: SHAPE (class not known)
struct Struct_140c2fa00_owner {
    unsigned char _pad_0[0xC];
    unsigned char _pad_c[0x2];
    unsigned char pointCount;  // 0E
    unsigned char _pad_f[0x3];
};
static_assert(sizeof(Struct_140c2fa00_owner) == 0x12, "Struct_140c2fa00_owner layout");
}

// GskManifold: the contact manifold embedded at offset 0x0C of its owner; src: SHAPE (opaque placeholder, class not known)
struct GskManifold;

extern "C" void hkpGskManifold_removePoint(GskManifold* manifold /* src: GUESS (high) */, int index /* src: GUESS (high) */);  // 140c9a2a0

namespace {
// Key of point i: 16 bit value at 0x12 + 8 * i; src: GUESS (medium) (compared with the key argument)
__forceinline unsigned short* PointKey(Struct_140c2fa00_owner* owner, unsigned int index) {
    return (unsigned short*)((unsigned char*)owner + 0x12 + 8 * index);
}
}

extern "C" void sub_140c2fa00(void* unused /* src: GUESS (high) */, Struct_140c2fa00_owner* owner /* src: GUESS (high) */, short key /* src: GUESS (high) */) {
    const unsigned int count = owner->pointCount;
    for (unsigned int index = 0; index < count; ++index) {
        if (*PointKey(owner, index) == (unsigned short)key) {
            hkpGskManifold_removePoint((GskManifold*)((unsigned char*)owner + 0xC), index);
            return;
        }
    }
}
