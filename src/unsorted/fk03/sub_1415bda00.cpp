// name: AssignCString  // src: GUESS (confidence: medium) (computes strlen of src, then forwards to string assign helper at self+0x40)
// Forwards a C-string to the string assignment helper at self + 0x40.

namespace {
// Struct_1415bda00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bda00_self {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415bda00_self) == 0x48, "Struct_1415bda00_self layout");
}
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0

extern "C" long long* sub_1415bda00(Struct_1415bda00_self* self, const char* src) {
    unsigned long long len = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++len;
    } while (src[len] != '\0');
    return std_string_assign_0d1b0(&self->unk40, src, len);
}
