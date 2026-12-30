// name: GArrayDataBase<char>::Resize  // src: GUESS (confidence: medium) (sets the size and makes the block larger or smaller)
// sub_140e5faa0: container set-size with grow (n + n/4) / shrink-to-n reallocation via sub_140d36ca0

namespace {
// Struct_140e5faa0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5faa0_p {
    unsigned char _pad_0[0x8];
    unsigned long long count;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5faa0_p) == 0x18, "Struct_140e5faa0_p layout");
}
extern "C" void GArrayDataBase_char_Reserve(void*, void*, unsigned long long);  // 140d36ca0

extern "C" void sub_140e5faa0(Struct_140e5faa0_p* self, unsigned long long n) {
    Struct_140e5faa0_p* p = self;
    unsigned long long cap = p->capacity;
    if (n >= p->count) {
        if (n >= cap) {
            GArrayDataBase_char_Reserve(self, self, n + (n >> 2));
            p->count = n;
            return;
        }
    } else if (n < (cap >> 1)) {
        GArrayDataBase_char_Reserve(self, self, n);
        p->count = n;
        return;
    }
    p->count = n;
}
