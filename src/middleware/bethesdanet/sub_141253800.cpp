// name: BSPlatform::BSBethesdaPlatform::SetOnlineFlag  // src: GUESS (confidence: low) (conditional set of global flag byte with dirty-compare return value)
// sub_141253800: conditional set of global flag byte with dirty-compare return value

namespace {
// Struct_141253800_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253800_a1 {
    unsigned char _pad_0[0x9];
    unsigned char unk09[0x37];          // 09  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_141253800_a1) == 0x48, "Struct_141253800_a1 layout");
}
extern "C" char DAT_143351200;
extern "C" unsigned char sub_14127b930(void*);

extern "C" bool sub_141253800(Struct_141253800_a1* self /* src: GUESS (medium) */, bool isOnline /* src: GUESS (medium) */) {
    unsigned char v = DAT_143351200;
    unsigned char d = v;
    if (v == isOnline) return d != v;
    if (!isOnline) {
        DAT_143351200 = 0;
        return d != 0;
    }
    if (!*(char*)&self->unk09 || !self->unk40) return d != v;
    if (!sub_14127b930(self->unk40)) return d != (unsigned char)DAT_143351200;
    DAT_143351200 = isOnline;
    return d != isOnline;
}
