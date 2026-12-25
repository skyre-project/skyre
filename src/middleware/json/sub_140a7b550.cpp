// name: std::string::string_140a7b550  // src: GUESS (confidence: high) (Construct a string object at self from a NUL-terminated source (SSO init + assign via std::string::assign))
// Construct a string object at self from a NUL-terminated source (SSO init + assign via sub_14010d1b0).

namespace {
// Struct_140a7b550_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b550_self {
    char unk00;  // 00
    unsigned char _pad_1[0xF];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_140a7b550_self) == 0x28, "Struct_140a7b550_self layout");
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0

extern "C" void* sub_140a7b550(Struct_140a7b550_self* self, const char* src) {
    self->unk10 = 0;
    self->unk18 = 0xF;
    unsigned long long n = 0xFFFFFFFFFFFFFFFFULL;
    self->unk00 = 0;
    do {
        ++n;
    } while (src[n]);
    std_string_assign_0d1b0((long long*)self, src, n);
    self->unk20 = 0;
    self->unk24 = 2;
    return self;
}
