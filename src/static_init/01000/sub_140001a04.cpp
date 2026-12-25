// name: CXAPOBase::CXAPOBase  // src: FO4_PDB (CXAPOBase::CXAPOBase, exact hash of the masked bytes, unique on both sides)
// 0x140001a04: CXAPOBase constructor body (XAudio2 XAPO helper): store the XAPO_REGISTRATION_PROPERTIES pointer at
// +8, clear the two locked-format fields, and set the default frame state (+0x20 = 7, +0x24 = 1, +0x28 = 0,
// +0x2c = 1 -- the reference count starts at 1).

namespace {
// Struct_140001a04_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140001a04_self {
    unsigned char _pad_0[0x8];
    void* registrationProperties;       // 08  // src: FO4_PDB (confidence: medium) (CXAPOBase::m_pRegistrationProperties)
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int srcFormatType;         // 20  // src: FO4_PDB (confidence: medium) (CXAPOBase::m_nSrcFormatType)
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140001a04_self) == 0x30, "Struct_140001a04_self layout");
}
extern "C" char* sub_140001a04(Struct_140001a04_self* self, void* regProps) {
    self->registrationProperties = regProps;
    self->srcFormatType = 7;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk24 = 1;
    self->unk2C = 1;
    self->unk28 = 0;
    return (char*)self;
}
