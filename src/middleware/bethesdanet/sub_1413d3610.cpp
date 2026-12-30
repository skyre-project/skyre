// name: FixedStringW::FixedStringW_Utf8_1413d3610  // src: GUESS (confidence: high) (clears the string and converts a UTF-8 text to UTF-16 into it)

namespace {
// Struct_1413d3610_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3610_a1 {
    unsigned long long begin;           // 00  src: GUESS (low)
    unsigned long long end;           // 08  src: GUESS (low)
    unsigned long long capacityEnd;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (low)
    unsigned short inlineText;               // 20  src: GUESS (low)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_1413d3610_a1) == 0x28, "Struct_1413d3610_a1 layout");
}
extern "C" void* bnet_StringLength(void* p);  // 14128eb90
extern "C" void FixedStringW_Assign_Utf8_d6de0(void* a, void* b, unsigned long long n);  // 1413d6de0

// Zero-init a 0x22-byte string-like record, then assign it via sub_1413d6de0 with length+1.
extern "C" void* sub_1413d3610(Struct_1413d3610_a1* self, void* object /* src: GUESS (low) */) {
    try {
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
        self->length = 0;
        self->inlineText = 0;
        self->end = self->begin;
        unsigned long long n = (unsigned long long)bnet_StringLength(object);
        FixedStringW_Assign_Utf8_d6de0(self, object, n + 1);
        return self;
    } catch (...) {
        throw;
    }
}
