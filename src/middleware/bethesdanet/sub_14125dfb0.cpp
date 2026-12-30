// name: BSPlatform::BSUserContent::GetImage  // src: GUESS (confidence: medium) (returns the shared pointer at the index or an empty one; callers loop over a mod's images)
// sub_14125dfb0: zero 16-byte out record, conditionally copy array element idx into it, return out

namespace {
// Struct_14125dfb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125dfb0_self {
    unsigned char _pad_0[0x1B0];
    char* entries;  // 1B0  src: GUESS (medium)
    unsigned char _pad_1B8[0x8];
    unsigned int entryCount;  // 1C0  src: GUESS (medium)
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_14125dfb0_self) == 0x1C8, "Struct_14125dfb0_self layout");
}
extern "C" void std_shared_ptr_assign_6f510(void* dst, void* src);  // 14126f510

extern "C" void* sub_14125dfb0(Struct_14125dfb0_self* self, unsigned long long* out, unsigned int idx) {
    out[0] = 0;
    out[1] = 0;
    if (idx < self->entryCount)
        std_shared_ptr_assign_6f510(out, self->entries + (unsigned long long)idx * 0x10);
    return out;
}
