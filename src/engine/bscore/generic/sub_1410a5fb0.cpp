// name: `anonymous namespace'::Clear1nTracksFilter::isCollisionEnabled  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of hkpShapeCollectionFilter; 5 of 6 other sourced functions in this slot have the name; CommonLib: IsCollisionEnabled1)
// sub_1410a5fb0: tag-checked dispatch via this+0x30 subobject vcall; writes *a2=0 on the fast path; returns a2.

namespace {
// Struct_1410a5fb0_lhs_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410a5fb0_lhs::unk00; class not known)
struct Struct_1410a5fb0_lhs_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1410a5fb0_lhs_unk00) == 0x1C, "Struct_1410a5fb0_lhs_unk00 layout");
}

namespace {
// Struct_1410a5fb0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a5fb0_lhs {
    Struct_1410a5fb0_lhs_unk00* typeInfo;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a5fb0_lhs) == 0x8, "Struct_1410a5fb0_lhs layout");
}

// Opaque_1410a5fb0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a5fb0_arg3;

// Opaque_1410a5fb0_arg6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a5fb0_arg6;

// Opaque_1410a5fb0_arg7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a5fb0_arg7;

namespace {
// Struct_1410a5fb0_self_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410a5fb0_self::unk30; class not known)
struct Struct_1410a5fb0_self_unk30 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a5fb0_self_unk30) == 0x20, "Struct_1410a5fb0_self_unk30 layout");
}

namespace {
// Struct_1410a5fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a5fb0_self {
    unsigned char _pad_0[0x30];
    Struct_1410a5fb0_self_unk30* handler;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a5fb0_self) == 0x38, "Struct_1410a5fb0_self layout");
}
extern "C" char* sub_1410a5fb0(
    Struct_1410a5fb0_self* self, /* src: GUESS (medium) */
    char* out, /* src: GUESS (medium) */
    Opaque_1410a5fb0_arg3* arg3, /* src: GUESS (low) */
    Struct_1410a5fb0_lhs* lhs, /* src: GUESS (medium) */
    Struct_1410a5fb0_lhs* rhs, /* src: GUESS (medium) */
    Opaque_1410a5fb0_arg6* arg6, /* src: GUESS (low) */
    Opaque_1410a5fb0_arg7* arg7, /* src: GUESS (low) */
    int arg8, /* src: GUESS (low) */
    int arg9 /* src: GUESS (low) */
) {
    // Tag 8 or 10 counts as numeric. The vcall path runs only when neither operand is numeric.
    if (((lhs->typeInfo->unk18 - 8) & 0xFFFFFFFDu) != 0) {
        if (((rhs->typeInfo->unk18 - 8) & 0xFFFFFFFDu) != 0) {
            char* subobj = (char*)&self->handler->unk18;  // src: GUESS (medium)
            (**(void (***)(void*, char*, void*, void**, void**, void*, void*, int, int))subobj)(
                subobj, out, arg3, (void**)lhs, (void**)rhs, arg6, arg7, arg8, arg9);
        } else {
            *out = 0;
        }
        return out;  // src: GUESS (low)
    } else {
        *out = 0;
        return out;  // src: GUESS (low)
    }
}
