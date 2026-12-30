// name: hkpLimitedHingeConstraintData::Atoms::Atoms(const Atoms&)  // src: GUESS (confidence: medium) (copies the atoms and adds a reference to the motor; convertToPowered uses it)
// sub_140bad9d0: forwards to sub_140b87fa0(a2,a1), then tail-calls sub_140aa26b0 on a2->[0xb0] if non-null

namespace {
// Struct_140bad9d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bad9d0_a2 {
    unsigned char _pad_0[0xB0];
    char* motor;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bad9d0_a2) == 0xB8, "Struct_140bad9d0_a2 layout");
}
extern "C" void hkpLimitedHingeConstraintData_Atoms_assign(char* a, void* b);  // 140b87fa0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

struct Opaque_140bad9d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140bad9d0(Opaque_140bad9d0_a1* src /* src: GUESS (medium) */, Struct_140bad9d0_a2* object /* src: GUESS (low) */) {
    hkpLimitedHingeConstraintData_Atoms_assign((char*)object, src);
    char* v = object->motor;
    if (v)
        hkReferencedObject_AddReference(v);
}
