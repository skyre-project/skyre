// name: BSPathingNode::BSPathingNode  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSPathingNode::BSPathingNode: the default constructor: makes the location part and sets the rest to 0; stands before the copy constructor in the exe)
// sub_141203c50: call base init on this, clear fields at +0x2B/+0x30/+0x38/+0x40, return this

namespace {
// Struct_141203c50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathingNode at the same offsets
struct Struct_141203c50_self {
    unsigned char _pad_0[0x2B];
    unsigned char unk2B;  // 2B
    unsigned char _pad_2C[0x4];
    unsigned long long actionAtNode;           // 30
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141203c50_self) == 0x48, "Struct_141203c50_self layout");
}
extern "C" void BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0

extern "C" void* sub_141203c50(Struct_141203c50_self* self) {
    BSPathingLocation_ctor_b65c0(self);
    self->actionAtNode = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk2B = 0;
    return self;
}
