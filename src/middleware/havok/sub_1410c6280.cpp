// name: hkaRagdollUtils::reorderAndAlignForRagdoll  // src: LE_MAP (?reorderAndAlignForRagdoll@hkaRagdollUtils@@SA?AW4hkResult@@AAV?$hkArray@PAVhkpRigidBody@@UhkContainerHeapAllocator@@@@AAV?$hkArray@PAVhkpConstraintInstance@@UhkContainerHeapAllocator@@@@VhkBool@@@Z, matched by call graph: the one unmatched caller of a matched callee)
extern "C" int hkaRagdollUtils_reorderForRagdoll(void* a1, void* a2);  // 1410c5b00
extern "C" int AlignBodiesWithPivots(void* a2, unsigned char a3);  // 1410c7640
extern "C" int alignConstraintSpacesToChildren(void* constraints);  // 1410c7730

// Returns true if any of three predicates on (a1,a2,a3) holds.
struct Opaque_1410c6280_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410c6280_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_1410c6280(Opaque_1410c6280_a1* rigidBodiesInOut, Opaque_1410c6280_a2* constraintsInOut, unsigned char warnOnAlignment) {
    if (hkaRagdollUtils_reorderForRagdoll(rigidBodiesInOut, constraintsInOut))
        return true;
    if (AlignBodiesWithPivots(constraintsInOut, warnOnAlignment))
        return true;
    return alignConstraintSpacesToChildren(constraintsInOut) != 0;
}
