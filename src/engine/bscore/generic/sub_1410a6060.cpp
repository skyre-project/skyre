// name: `anonymous namespace'::Clear1nTracksFilter::isCollisionEnabled  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of hkpShapeCollectionFilter; 5 of 6 other sourced functions in this slot have the name; CommonLib: IsCollisionEnabled2)
// sub_1410a6060: if (((*(u32*)(**a5+0x18))-8)&~2)!=0 then virtual call this->[+0x30]+0x18 vtbl[1]; else *a2=0; return a2

namespace {
// Struct_1410a6060_inner_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410a6060_inner::unk00; class not known)
struct Struct_1410a6060_inner_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1410a6060_inner_unk00) == 0x1C, "Struct_1410a6060_inner_unk00 layout");
}

namespace {
// Struct_1410a6060_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a6060_inner {
    Struct_1410a6060_inner_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1410a6060_inner) == 0x8, "Struct_1410a6060_inner layout");
}

// Opaque_1410a6060_aux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a6060_aux;

// Opaque_1410a6060_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a6060_ctx;

// Opaque_1410a6060_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a6060_extra;

namespace {
// Struct_1410a6060_self_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410a6060_self::unk30; class not known)
struct Struct_1410a6060_self_unk30 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a6060_self_unk30) == 0x20, "Struct_1410a6060_self_unk30 layout");
}

namespace {
// Struct_1410a6060_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a6060_self {
    unsigned char _pad_0[0x30];
    Struct_1410a6060_self_unk30* unk30;  // 30
};
static_assert(sizeof(Struct_1410a6060_self) == 0x38, "Struct_1410a6060_self layout");
}
extern "C" unsigned char* sub_1410a6060(Struct_1410a6060_self* self /* src: GUESS (low) */, unsigned char* out /* src: GUESS (medium) */, Opaque_1410a6060_ctx* ctx /* src: GUESS (low) */, Opaque_1410a6060_aux* aux /* src: GUESS (low) */, Struct_1410a6060_inner* inner /* src: GUESS (low) */, Opaque_1410a6060_extra* extra /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    // Forward to the sub-object's virtual handler unless the flag at +0x18 is 8 or 10; otherwise clear the output byte.
    if (((inner->unk00->unk18 - 8) & 0xFFFFFFFDu) != 0) {
        char* obj = (char*)&self->unk30->unk18;
        (*(void (**)(void*, unsigned char*, void*, void*, void**, void*, unsigned))(*(char**)obj + 8))(obj, out, ctx, aux, (void**)inner, extra, flags);
    } else {
        *out = 0;
    }
    return out;  // src: GUESS (low)
}
