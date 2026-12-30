// name: bhkRigidBody::SetLinearVelocity  // src: GUESS (confidence: low) (scales float3 by 1/70 Havok unit, swaps Y/Z, sets w=0 direction, passes to a havok-object setter)
// sub_1410c9a00: scales a float3 by 0.0142875 into a Vec4 (w=0) and calls sub_140b37030 on the object at this->+0x10 (+0x20 field).

namespace {
// Struct_1410c9a00_hkObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c9a00_hkObject {
    unsigned char _pad_0[0x20];
    unsigned char collidableShape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c9a00_hkObject) == 0x28, "Struct_1410c9a00_hkObject layout");
}

// Opaque_1410c9a00_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c9a00_target;

namespace {
// Struct_1410c9a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c9a00_self {
    unsigned char _pad_0[0x10];
    void* hkObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410c9a00_self) == 0x18, "Struct_1410c9a00_self layout");
}
struct Vec4f {
    float x, y, z, w;
};
extern "C" void hkpBoxShape_setHalfExtents(void* self, const void* v);  // 140b37030
extern "C" void sub_1410c9a00(Struct_1410c9a00_self* self /* src: GUESS (high) */, float* input /* src: GUESS (medium) */) {
    Struct_1410c9a00_hkObject* hkObject = (Struct_1410c9a00_hkObject*)self->hkObject;  // src: GUESS (medium) (pointer at +0x10)
    char* field = hkObject ? (char*)&hkObject->collidableShape : 0;  // src: GUESS (medium) (+0x20 field of hkObject)
    Opaque_1410c9a00_target* target = 0;  // src: GUESS (medium) (object the setter is called on)
    if (field)
        target = (Opaque_1410c9a00_target*)*(void**)field;
    const float k = 0.0142875f;  // Havok-to-game unit scale
    Vec4f scaled;  // src: GUESS (medium) (velocity converted to Havok units)
    scaled.x = input[0] * k;
    scaled.z = input[2] * k;  // Y and Z are swapped between the two coordinate systems
    scaled.y = input[1] * k;
    scaled.w = 0.0f;
    hkpBoxShape_setHalfExtents(target, &scaled);
}
