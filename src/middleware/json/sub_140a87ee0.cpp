// name: Json::ValueIteratorBase::memberName  // src: GUESS (confidence: medium) (init string out-param a2 from *(*a1+0x20) with length (*(u32*)(*a1+0x28))>>2; returns a2)
// sub_140a87ee0: init string out-param a2 from *(*a1+0x20) with length (*(u32*)(*a1+0x28))>>2; returns a2

namespace {
// Struct_140a87ee0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87ee0_a2 {
    char unk00;  // 00
    unsigned char _pad_1[0xF];
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140a87ee0_a2) == 0x20, "Struct_140a87ee0_a2 layout");
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0

extern "C" long long* sub_140a87ee0(long long* a1, Struct_140a87ee0_a2* out /* src: GUESS (medium) */) {
    char* v3 = *(char**)(*(char**)a1 + 0x20);
    if (v3) {
        unsigned long long n = (unsigned long long)*(unsigned int*)(*(char**)a1 + 0x28) >> 2;
        out->unk10 = 0;
        out->unk18 = 0xF;
        out->unk00 = 0;
        if (v3 != v3 + n) {
            std_string_assign_0d1b0((long long*)out, v3, n);
            return (long long*)out;
        }
    } else {
        out->unk10 = 0;
        out->unk18 = 0xF;
        out->unk00 = 0;
    }
    return (long long*)out;
}
