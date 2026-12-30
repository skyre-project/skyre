// name: std::vector<0x5A8>::clear  // src: GUESS (confidence: high) (destroy-range helper; calls bnet::AccountRecord::~AccountRecord on each 0x5a8-byte element, then sets end = begin)
// sub_14135af10: destroy-range helper; calls sub_14126ee30 on each 0x5a8-byte element, then sets end = begin.

namespace {
// Struct_14135af10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135af10_self {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135af10_self) == 0x10, "Struct_14135af10_self layout");
}
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30

extern "C" void sub_14135af10(Struct_14135af10_self* self) {
    char* unk08 = self->end;
    char* unk00 = self->begin;
    if (unk00 == unk08) {
        self->end = unk00;
        return;
    }
    do {
        if (unk00)
            bnet_AccountRecord_dtor(unk00);
        unk00 += 0x5a8;
    } while (unk00 != unk08);
    self->end = self->begin;
}
