// name: std::string::substr  // src: GUESS (confidence: high) (MSVC SSO string layout size at +0x10, capacity at +0x18, clamps count to remaining length, then buil)

namespace {
// Struct_1401146f0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401146f0_o {
    unsigned char _pad_0[0x10];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401146f0_o) == 0x20, "Struct_1401146f0_o layout");
}

namespace {
// Struct_1401146f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401146f0_s {
    char* buffer;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long size;           // 10  src: GUESS (low)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401146f0_s) == 0x20, "Struct_1401146f0_s layout");
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" __declspec(noreturn) void std_String_base_Xran(void);

// string substr(pos, n): builds result in out-buffer, returns it
extern "C" long long* sub_1401146f0(void* out, void* self, size_t pos, size_t n) {
    Struct_1401146f0_s* s = (Struct_1401146f0_s*)self;
    Struct_1401146f0_o* o = (Struct_1401146f0_o*)out;
    o->length = 0;
    o->capacity = 0xF;
    *(char*)o = 0;
    unsigned long long size = s->size;
    if (size < pos)
        std_String_base_Xran();
    unsigned long long rem = size - pos;
    if (rem < n)
        n = rem;
    char* data = (char*)s;
    if (s->capacity >= 0x10)
        data = s->buffer;
    std_string_assign_0d1b0((long long*)o, data + pos, n);
    return (long long*)o;
}
