// name: IntersectionCompareFunction  // src: FO4_PDB (IntersectionCompareFunction, exact hash of the masked bytes, unique on both sides)
// sub_1411e78b0: returns 1 if pred(a1,a2); else -1 if pred(a2,a1), else 0.

// Opaque_1411e78b0_lhs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411e78b0_lhs;

// Opaque_1411e78b0_rhs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411e78b0_rhs;
extern "C" bool SphereEdgeIntersection_greater(void* a, void* b);  // 1411e9880

extern "C" int sub_1411e78b0(Opaque_1411e78b0_lhs* apIntersection1 /* name src: FO4_PDB */, Opaque_1411e78b0_rhs* apIntersection2 /* name src: FO4_PDB */) {
    // Three-way result: 1 if pred(lhs, rhs), -1 if pred(rhs, lhs), else 0.
    if (SphereEdgeIntersection_greater(apIntersection1, apIntersection2))
        return 1;
    return -(int)(SphereEdgeIntersection_greater(apIntersection2, apIntersection1) != 0);
}
