// name: bnet::HeaderArray::Add  // src: GUESS (confidence: medium) (adds name and value to the list as long as fewer than 8 are there)

namespace {
// Struct_141420e60_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141420e60_a1_el {
    unsigned char count[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x158];
};
static_assert(sizeof(Struct_141420e60_a1_el) == 0x160, "Struct_141420e60_a1_el layout");
}

namespace {
// Struct_141420e60_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141420e60_base {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char text[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141420e60_base) == 0x20, "Struct_141420e60_base layout");
}
extern "C" unsigned long long FixedStringW_FixedStringW_Copy_1d140(void* dst, void* src);  // 14141d140

extern "C" unsigned long long sub_141420e60(Struct_141420e60_a1_el* table /* src: GUESS (medium) */, unsigned long long* source /* src: GUESS (medium) */) {
    unsigned long long r = *(unsigned long long*)&table->count + 1;
    unsigned long long ret = r;
    if (r <= 8) {
        Struct_141420e60_base* base = (Struct_141420e60_base*)table[r].count;
        base->unk08 = source[0];
        base->unk10 = source[1];
        ret = FixedStringW_FixedStringW_Copy_1d140(&base->text, source + 2);
        ++*(unsigned long long*)&table->count;
    }
    return ret;
}
