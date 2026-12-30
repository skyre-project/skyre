// name: AttackData::AttackData  // src: GUESS (confidence: low) (constructor-shaped; sets header kind 0xc, sentinel id, inits sub-object at +0x18; sole caller is Pro)
// sub_140805a40 -- constructor: init sub-object at +0x18, set header (kind 0xc, no id) and clear tail.

namespace {
// Struct_140805a40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140805a40_self {
    unsigned long long kind;           // 00  src: GUESS (low)
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x2];
    unsigned int unk0C;                 // 0C
    unsigned int targetID;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x94];
    void* unkA8;                        // A8
    unsigned int unkB0;                 // B0
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_140805a40_self) == 0xB8, "Struct_140805a40_self layout");
}
extern "C" void* HitData_ctor_ef7d0(void* p);  // 1407ef7d0
extern "C" void* sub_140805a40(Struct_140805a40_self* self /* src: GUESS (medium) */) {
    // clear the 32-bit field at +0x18 before initialising the sub-object there
    self->unk0C = 0;
    HitData_ctor_ef7d0((void**)self + 3);  // src: GUESS (low)
    // header: kind 0xc in the first qword
    self->kind = 0xc;
    self->unk08 = 0;
    self->unk0C = 0;
    // no id: 0xffffffff sentinel
    self->targetID = 0xffffffffu;
    self->unkA8 = 0;
    self->unkB0 = 0;
    return self;  // src: GUESS (low)
}
