// name: hkpRagdollConstraintData::Atoms::Atoms(const Atoms&)  // src: GUESS (confidence: medium) (copies the atoms and adds a reference to each of the three motors; convertToPowered uses it)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140bada00_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bada00_a2 {
    unsigned char _pad_0[0xE0];
    unsigned char motors[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bada00_a2) == 0xE8, "Struct_140bada00_a2 layout");
}
extern "C" void hkpRagdollConstraintData_Atoms_assign(char* a, void* b);  // 140b88120
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
// Calls sub_140b88120(a2,a1), then releases the three non-null pointers at a2+0xE0.
struct Opaque_140bada00_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140bada00(Opaque_140bada00_a1* src /* src: GUESS (medium) */, Struct_140bada00_a2* object /* src: GUESS (low) */) {
    hkpRagdollConstraintData_Atoms_assign((char*)object, src);
    char** unkE0 = (char**)&object->motors;
    long long remaining = 3;
    do {
        if (*unkE0)
            hkReferencedObject_AddReference(*unkE0);
        ++unkE0;
        --remaining;
    } while (remaining);
}
