// name: hkpHingeConstraintData::Atoms::Atoms  // src: GUESS (confidence: medium) (sets the atom types and default values of a hinge constraint; the constructor calls it)

namespace {
// Struct_140b63600_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b63600_a1_2 {
    unsigned char _pad_0[0xAC];
    unsigned char unkAC[0x4];  // AC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b63600_a1_2) == 0xB0, "Struct_140b63600_a1_2 layout");
}

namespace {
// Struct_140b63600_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpHingeConstraintData::Atoms at the same offsets
struct Struct_140b63600_a1 {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0x8E];
    unsigned short unk90;               // 90
    unsigned char setupStabilization_enabled;                // 92
    unsigned char _pad_93[0x1];
    unsigned int setupStabilization_maxAngle;  // 94
    unsigned char _pad_98[0x8];
    unsigned short unkA0;  // A0
    unsigned char _pad_A2[0x2];
    unsigned int unkA4;                 // A4
    unsigned char unkA8[0x4];           // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b63600_a1) == 0xAC, "Struct_140b63600_a1 layout");
}
extern "C" void QuantizeFloatToByte(void* self, float* v);  // 140aa4190

extern "C" char* sub_140b63600(Struct_140b63600_a1* self /* src: GUESS (high) */) {
    float v = 1.0f;
    self->unk00 = 2;
    self->unk90 = 0x17;
    self->setupStabilization_enabled = 0;
    self->setupStabilization_maxAngle = 0x5F7FFFF0u;
    self->unkA0 = 0xC;
    self->unkA4 = 0x10005u;
    QuantizeFloatToByte(&self->unkA8, &v);
    *(long long*)((Struct_140b63600_a1_2*)self)->unkAC = 0x7F7FFFEELL;
    return (char*)self;
}
