// name: ObjectHeader_Init  // src: GUESS (confidence: low) (zeroes qword at +0, +8 and dword at +0x10, calls sub-init on +0x18, returns self)
// sub_14082b370: zero header fields of object at a1 (+0,+8 qword; +0x10 dword), init sub-object at +0x18, return a1

namespace {
// Struct_14082b370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082b370_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x1];  // 18 only its address is used: extent unknown
};
static_assert(sizeof(Struct_14082b370_self) == 0x20, "Struct_14082b370_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970

extern "C" char* sub_14082b370(Struct_14082b370_self* self /* src: GUESS (medium) object whose header fields are zeroed */) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    BSTArrayBase_ctor(&self->unk18);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
