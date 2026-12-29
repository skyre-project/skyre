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

extern "C" void* sub_141300380(Struct_141300380_a1* a1, long long a2) {
    try {
        a1->text = 0;
        a1->length = 0;
        a1->unk10 = 0;
        a1->unk18 = 0;
        a1->unk20 = 0;
        *(volatile long long*)&a1->length = *(volatile long long*)&a1->text;
        bnet_impl_detail_FixedString_format(a1, "%I64i", a2);
    } catch (...) {
        throw;
    }
    return a1;
}
