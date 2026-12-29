// name: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpBvTreeStreamAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent> by the exe's RTTI, vtbl_141a19f20+0x40)
// Swaps the 2nd and 3rd arguments and tail-calls sub_140c7f530.

// Opaque_140c80340_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80340_a1;

// Opaque_140c80340_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80340_a2;

// Opaque_140c80340_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80340_a3;

// Opaque_140c80340_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80340_a4;

// Opaque_140c80340_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80340_a5;
extern "C" void hkpBvTreeStreamAgent_updateShapeCollectionFilter(char* self, char* bodyA, char** bodyB, char* input, char* constraintOwner);  // 140c7f530

extern "C" void sub_140c80340(Opaque_140c80340_a1* self, Opaque_140c80340_a2* bodyA, Opaque_140c80340_a3* bodyB, Opaque_140c80340_a4* input, Opaque_140c80340_a5* constraintOwner) {
    hkpBvTreeStreamAgent_updateShapeCollectionFilter((char*)self, (char*)bodyB, (char**)bodyA, (char*)input, (char*)constraintOwner);
}
