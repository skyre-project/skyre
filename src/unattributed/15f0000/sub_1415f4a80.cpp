// name: SetNameWithUpperCopy  // src: GUESS (confidence: low) (copies source string into +0x58, uppercases it into +0x78 when flag +0xe0 set, clears owned object a)

namespace {
// Struct_1415f4a80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f4a80_self {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x20];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x60];          // 78  src: SHAPE (embedded object: address only)
    void* unkD8;                        // D8
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415f4a80_self) == 0xE8, "Struct_1415f4a80_self layout");
}

// Opaque_1415f4a80_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f4a80_owned;

namespace {
// Struct_1415f4a80_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f4a80_src {
    void* chars;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1415f4a80_src) == 0x20, "Struct_1415f4a80_src layout");
}
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" void BSStringUtil_ToUpperUTF8(void* src, void* dst);  // 1415c09f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

// Clears owned object at +0xd8, assigns string at +0x58 from source string, and finalizes if flag at +0xe0 is set.
extern "C" void sub_1415f4a80(Struct_1415f4a80_self* self /* src: GUESS (high) */, Struct_1415f4a80_src* src /* src: GUESS (high) */) {
    Opaque_1415f4a80_owned* owned = (Opaque_1415f4a80_owned*)self->unkD8;  // src: GUESS (medium)
    if (owned)
        GRefCountNTSImpl_Release(owned);
    self->unkD8 = 0;
    const char* chars = (char*)src;  // src: GUESS (medium)
    // Strings with capacity >= 0x10 keep their data behind a pointer (SSO threshold).
    if (src->unk18 >= 0x10)
        chars = (const char*)src->chars;
    unsigned long long len = src->length;  // src: GUESS (medium)
    std_string_append_14530(&self->unk58, chars, len);
    if (self->unkE0)
        BSStringUtil_ToUpperUTF8(&self->unk58, &self->unk78);
}
