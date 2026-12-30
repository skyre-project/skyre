// name: hkpPrismaticConstraintData::setMotor  // src: GUESS (confidence: medium) (counted pointer at +0xC0)
// Swap the refcounted pointer at obj+0xC0: addref new (if non-null), release old (if non-null), store new.

namespace {
// Struct_140b4fdb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4fdb0_a1 {
    unsigned char _pad_0[0xC0];
    char* motor;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_140b4fdb0_a1) == 0xC8, "Struct_140b4fdb0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b4fdb0(Struct_140b4fdb0_a1* self, char* motor /* src: GUESS (medium) */) {
    if (motor)
        hkReferencedObject_AddReference(motor);
    char* v = self->motor;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    self->motor = motor;
}
