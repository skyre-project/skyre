// name: JsonText::FromInt64  // src: GUESS (confidence: high) (Zero-initialise a 0x21-byte record, mirror qword[0] into [8], call bnet::_impl::_detail::FixedString<>::format(self,"%I64i",arg), return self)
// Zero-initialise a 0x21-byte record, mirror qword[0] into [8], call sub_141301390(self,"%I64i",arg), return self.

namespace {
// Struct_141300380_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is JsonText, field names from there)
struct Struct_141300380_a1 {
    long long text;                    // 00
    long long length;                    // 08
    long long capacityEnd;                    // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
    unsigned char inlineBuffer;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141300380_a1) == 0x28, "Struct_141300380_a1 layout");
}
extern "C" void bnet_impl_detail_FixedString_format(void* self, const char* fmt, ...);  // 141301390

extern "C" void* sub_141300380(Struct_141300380_a1* self /* src: GUESS (medium) */, long long number /* src: GUESS (medium) */) {
    try {
        self->text = 0;
        self->length = 0;
        self->capacityEnd = 0;
        self->textLength = 0;
        self->inlineBuffer = 0;
        *(volatile long long*)&self->length = *(volatile long long*)&self->text;
        bnet_impl_detail_FixedString_format(self, "%I64i", number);
    } catch (...) {
        throw;
    }
    return self;
}
