// name: bnet::Mods::MediaList::clear  // src: GUESS (confidence: medium) (destroys the elements, inside the vector or on the heap)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_14134dea0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134dea0_a1 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14134dea0_a1) == 0x28, "Struct_14134dea0_a1 layout");
}
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" long long std_vector_dtor_6e760(char* self);  // 14126e760

extern "C" long long sub_14134dea0(Struct_14134dea0_a1* self /* src: GUESS (medium) */) {
    char* unk00 = self->unk00;
    char* unk08 = self->unk08;
    if (unk00 == unk08) {
        unsigned long long index = 0;
        if (self->unk18) {
            char* unk20 = (char*)&self->unk20;
            do {
                bnet_AccountRecord_dtor(unk20);
                ++index;
                unk20 += 0x5a8;
            } while (index < self->unk18);
        }
    } else {
        do {
            if (unk00)
                bnet_AccountRecord_dtor(unk00);
            unk00 += 0x5a8;
        } while (unk00 != unk08);
        self->unk08 = self->unk00;
    }
    self->unk18 = 0;
    return std_vector_dtor_6e760((char*)self);
}
