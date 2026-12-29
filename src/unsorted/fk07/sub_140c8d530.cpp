// name: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpConvexListAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpConvexListAgent> by the exe's RTTI, vtbl_141a1ada8+0x40)
// Swaps the second and third arguments and forwards to sub_140c8c760.

// Opaque_140c8d530_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8d530_a1;

// Opaque_140c8d530_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8d530_a2;

// Opaque_140c8d530_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8d530_a3;

// Opaque_140c8d530_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8d530_a4;

// Opaque_140c8d530_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8d530_a5;
extern "C" void hkpConvexListAgent_updateShapeCollectionFilter(char* self, void* bodyA, void** bodyB, void* input, void* constraintOwner);  // 140c8c760

extern "C" void sub_140c8d530(Opaque_140c8d530_a1* self, Opaque_140c8d530_a2* bodyA, Opaque_140c8d530_a3* bodyB, Opaque_140c8d530_a4* input, Opaque_140c8d530_a5* constraintOwner) {
    hkpConvexListAgent_updateShapeCollectionFilter((char*)self, bodyB, (void**)bodyA, input, constraintOwner);
}
