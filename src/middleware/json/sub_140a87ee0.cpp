// name: Json::ValueIteratorBase::memberName  // src: GUESS (confidence: medium) (init string out-param a2 from *(*a1+0x20) with length (*(u32*)(*a1+0x28))>>2; returns a2)
// sub_140a87ee0: init string out-param a2 from *(*a1+0x20) with length (*(u32*)(*a1+0x28))>>2; returns a2

namespace {
// Struct_140a87ee0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87ee0_a2 {
    char chars;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0xF];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a87ee0_a2) == 0x20, "Struct_140a87ee0_a2 layout");
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140a87ee0(long long* holder /* src: GUESS (medium) */, Struct_140a87ee0_a2* out /* src: GUESS (medium) */) {
    char* text = *(char**)(*(char**)holder + 0x20);
    if (text) {
        unsigned long long n = (unsigned long long)*(unsigned int*)(*(char**)holder + 0x28) >> 2;
        out->length = 0;
        out->capacity = 0xF;
        out->chars = 0;
        if (text != text + n) {
            std_string_assign_0d1b0((long long*)out, text, n);
            return (long long*)out;
        }
    } else {
        out->length = 0;
        out->capacity = 0xF;
        out->chars = 0;
    }
    return (long long*)out;
}
