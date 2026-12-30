// name: GFxDrawingContext::AddLineStyle  // src: GUESS (confidence: medium) (adds a 0x20-byte line style to the shape's array and returns its number, from 1 on)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e06ca0: array append (0x20-byte elements at this+0xa0); grows if needed, constructs new tail element, returns new size

namespace {
// Struct_140e06ca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e06ca0_a1 {
    unsigned char _pad_0[0xA0];
    unsigned char lineStyles[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long lineStyleCount;           // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e06ca0_a1) == 0xB0, "Struct_140e06ca0_a1 layout");
}

namespace {
// Struct_140e06ca0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e06ca0_v2 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long capacity;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e06ca0_v2) == 0x18, "Struct_140e06ca0_v2 layout");
}
extern "C" void GArrayDataBase_GFxLineStyle_Reserve_07180(void* a, void* b, unsigned long long c);  // 140e07180
extern "C" void GFxLineStyle_ctor(void* elem, void* sourceStyle);  // 140e03940

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e06ca0(Struct_140e06ca0_a1* self /* src: GUESS (medium) */, void* style /* src: GUESS (low) */) {
    Struct_140e06ca0_v2* unkA0 = (Struct_140e06ca0_v2*)&self->lineStyles;
    unsigned long long unkA8 = self->lineStyleCount;
    unsigned long long newCap = unkA8 + 1;
    if (newCap >= unkA8) {
        if (newCap >= unkA0->unk10) {
            unsigned long long paddedCapacity = newCap + (newCap >> 2);
            GArrayDataBase_GFxLineStyle_Reserve_07180(unkA0, unkA0, paddedCapacity);
        }
    } else {
        char* p = (char*)unkA0->entries + 0x20 * unkA8 - 0x20;
        unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
        do {
            (*(void (**)(void*, int))(*(char**)p))(p, 0);
            p -= 0x20;
            --n;
        } while (n);
        if (newCap < (unkA0->unk10) >> 1) {
            GArrayDataBase_GFxLineStyle_Reserve_07180(unkA0, unkA0, newCap);
        }
    }
    char* base = (char*)unkA0->entries;
    unkA0->capacity = newCap;
    GFxLineStyle_ctor(base + 0x20 * newCap - 0x20, style);
    return *(unsigned int*)&self->lineStyleCount;
}
