// name: JsonText::FromInt64  // src: GUESS (confidence: high) (Zero-initialise a 0x21-byte record, mirror qword[0] into [8], call bnet::_impl::_detail::FixedString<>::format(self,"%I64i",arg), return self)
// Zero-initialise a 0x21-byte record, mirror qword[0] into [8], call sub_141301390(self,"%I64i",arg), return self.

namespace {
// Struct_141300380_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is JsonText, field names from there)
struct Struct_141300380_a1 {
    long long text;                    // 00
    long long length;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141300380_a1) == 0x28, "Struct_141300380_a1 layout");
}
extern "C" void bnet_impl_detail_FixedString_format(void* self, const char* fmt, ...);  // 141301390

extern "C" void* sub_141300380(Struct_141300380_a1* self /* src: GUESS (medium) */, long long number /* src: GUESS (medium) */) {
    try {
        self->text = 0;
        self->length = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        *(volatile long long*)&self->length = *(volatile long long*)&self->text;
        bnet_impl_detail_FixedString_format(self, "%I64i", number);
    } catch (...) {
        throw;
    }
    return self;
}
