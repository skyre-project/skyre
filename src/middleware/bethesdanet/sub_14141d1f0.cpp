// name: FixedStringW::FixedStringW_FromChar  // src: GUESS (confidence: high) (init 0x22-byte header at a1, then call FixedStringW::AssignFromChar(a1, a2, bnet::StringLength(a2)+1); returns a1)
// sub_14141d1f0: init 0x22-byte header at a1, then call sub_14141ffa0(a1, a2, sub_14128eb90(a2)+1); returns a1.

namespace {
// Struct_14141d1f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d1f0_a1 {
    unsigned long long first;           // 00  src: GUESS (low)
    unsigned long long last;           // 08  src: GUESS (low)
    unsigned long long end;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14141d1f0_a1) == 0x28, "Struct_14141d1f0_a1 layout");
}
extern "C" unsigned long long bnet_StringLength(void*);  // 14128eb90
extern "C" void FixedStringW_AssignFromChar(void*, void*, unsigned long long);  // 14141ffa0

extern "C" void* sub_14141d1f0(Struct_14141d1f0_a1* self, void* object /* src: GUESS (low) */) {
    try {
        self->first = 0;
        self->last = 0;
        self->end = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        self->last = *(volatile unsigned long long*)&self->first;
        unsigned long long n = bnet_StringLength(object);
        FixedStringW_AssignFromChar(self, object, n + 1);
    } catch (...) {
        throw;
    }
    return self;
}
