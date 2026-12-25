// name: FixedStringW::FixedStringW_Utf8_1413d3610  // src: GUESS (confidence: high) (clears the string and converts a UTF-8 text to UTF-16 into it)

namespace {
// Struct_1413d3610_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3610_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_1413d3610_a1) == 0x28, "Struct_1413d3610_a1 layout");
}
extern "C" void* bnet_StringLength(void* p);  // 14128eb90
extern "C" void FixedStringW_Assign_Utf8_d6de0(void* a, void* b, unsigned long long n);  // 1413d6de0

// Zero-init a 0x22-byte string-like record, then assign it via sub_1413d6de0 with length+1.
extern "C" void* sub_1413d3610(Struct_1413d3610_a1* self, void* object /* src: GUESS (low) */) {
    try {
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        self->unk08 = self->unk00;
        unsigned long long n = (unsigned long long)bnet_StringLength(object);
        FixedStringW_Assign_Utf8_d6de0(self, object, n + 1);
        return self;
    } catch (...) {
        throw;
    }
}
