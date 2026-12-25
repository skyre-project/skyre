// name: ScaleformStringRef::Resolve  // src: GUESS (confidence: low) (name from the one caller, a Scaleform GFxValue string read in sub_1405b3460; the body is a plain flag-dependent pointer read)
// sub_1405b8110: returns the string pointer held in a holder. When bit 0x40 of the holder's flags is set, the holder's data field
// points at another pointer, so the string is read one level further.

namespace {
// Struct_1405b8110_holder: the fields this function uses (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_1405b8110_holder {
    unsigned char _pad_0[0x8];
    unsigned int flags;  // 08  bit 0x40 = data is a pointer to the string pointer
    unsigned char _pad_c[0x4];
    void* data;  // 10
};
static_assert(sizeof(Struct_1405b8110_holder) == 0x18, "Struct_1405b8110_holder layout");
}

extern "C" const char* sub_1405b8110(Struct_1405b8110_holder* h /* src: GUESS (high) (the GFxValue-side holder, see the caller) */) {
    if (h->flags & 0x40)
        return *(const char**)h->data;
    return (const char*)h->data;
}
