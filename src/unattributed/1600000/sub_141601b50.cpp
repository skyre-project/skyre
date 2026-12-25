// name: GetTargetSubobjectValue  // src: GUESS (confidence: low) (zeroes a 24-byte out-struct unless self+0xa0 target is valid, else copies from target+0x128)
// Conditional init: zero 24-byte out-struct, or call sub_140119be0(out, ptr+0x128); returns out.

namespace {
// Struct_141601b50_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141601b50_target {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141601b50_target) == 0x130, "Struct_141601b50_target layout");
}

// Opaque_141601b50_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141601b50_target;

namespace {
// Struct_141601b50_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141601b50_out {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141601b50_out) == 0x18, "Struct_141601b50_out layout");
}

namespace {
// Struct_141601b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141601b50_self {
    unsigned char _pad_0[0xA0];
    void* unkA0;                        // A0
    char unkA8;                         // A8
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_141601b50_self) == 0xB0, "Struct_141601b50_self layout");
}
struct Vec32;
extern "C" void* std_vector_T32_ctor(void* self, void* src, void*, void*);  // 140119be0

extern "C" void* sub_141601b50(Struct_141601b50_self* self, Struct_141601b50_out* out /* src: GUESS (medium) */) {
    Opaque_141601b50_target* target;  // src: GUESS (low)
    if (self->unkA8 || (target = (Opaque_141601b50_target*)self->unkA0) == 0) {
        out->unk00 = 0;
        out->unk08 = 0;
        out->unk10 = 0;
        return out;
    }
    std_vector_T32_ctor(out, ((Struct_141601b50_target*)target)->unk128, 0, 0);
    return out;
}
