// name: JsonText::FromFloat  // src: GUESS (confidence: high) (zero 0x21-byte record at a1, mirror qword[0] into [8], format float via bnet::_impl::_detail::FixedString<>::format (ctor-style "%f"))
// sub_1413000a0: zero 0x21-byte record at a1, mirror qword[0] into [8], format float via sub_141301390 (ctor-style "%f").

namespace {
// Struct_1413000a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413000a0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413000a0_a1) == 0x28, "Struct_1413000a0_a1 layout");
}
extern "C" void* bnet_impl_detail_FixedString_format(void*, const char*, ...);  // 141301390

extern "C" void* sub_1413000a0(Struct_1413000a0_a1* self /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    try {
        unsigned long long* p = (unsigned long long*)self;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        *(char*)&self->unk20 = 0;
        p[1] = *(unsigned long long volatile*)&p[0];
        bnet_impl_detail_FixedString_format(self, "%f", value);
    } catch (...) {
        throw;
    }
    return self;
}
