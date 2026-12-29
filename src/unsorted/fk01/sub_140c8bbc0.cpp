// name: hkpSymmetricAgentLinearCast<hkpListAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpListAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpListAgent> by the exe's RTTI, vtbl_141a1ac40+0x40)
// sub_140c8bbc0: swaps 2nd and 3rd arguments and tail-calls sub_140c8b300

// Opaque_140c8bbc0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8bbc0_a1;

// Opaque_140c8bbc0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8bbc0_a2;

// Opaque_140c8bbc0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8bbc0_a3;

// Opaque_140c8bbc0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8bbc0_a4;

// Opaque_140c8bbc0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8bbc0_a5;
extern "C" void hkpListAgent_updateShapeCollectionFilter(char* self, char* bodyA, char** bodyB, char* input, char* constraintOwner);  // 140c8b300

extern "C" void sub_140c8bbc0(Opaque_140c8bbc0_a1* self, Opaque_140c8bbc0_a2* bodyA, Opaque_140c8bbc0_a3* bodyB, Opaque_140c8bbc0_a4* input, Opaque_140c8bbc0_a5* constraintOwner) {
    hkpListAgent_updateShapeCollectionFilter((char*)self, (char*)bodyB, (char**)bodyA, (char*)input, (char*)constraintOwner);
}
