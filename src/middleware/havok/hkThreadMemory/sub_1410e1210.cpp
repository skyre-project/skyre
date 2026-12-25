// name: hkThreadMemory::getCachedSizeUnchecked  // src: HAVOK_SDK (similar code, object vote 0.780; the same declaration in the 2010.2.0-r1 x86 libraries; declared unsigned int hkThreadMemory::getCachedSizeUnchecked(void))
// sub_1410e1210 -- Havok thread memory cached bytes: sum over the 17 free-list rows of count (+0x20 + row*0x10)
// times row block size (+0x128 + row*4).

namespace {
// Struct_1410e1210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e1210_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0xF0];          // 30  src: SHAPE (embedded object: address only)
    int unk120;                         // 120
    unsigned char _pad_124[0x8];
    unsigned char unk12C[0x3C];         // 12C  src: SHAPE (embedded object: address only)
    int unk168;                         // 168
};
static_assert(sizeof(Struct_1410e1210_self) == 0x16C, "Struct_1410e1210_self layout");
}
extern "C" long long sub_1410e1210(Struct_1410e1210_self* self) {
    int a = 0;
    int b = 0;
    const int* sz = (const int*)&self->unk12C;
    const char* fl = (char*)&self->unk30;
    for (long long k = 8; k; --k) {
        a += sz[-1] * *(const int*)(fl - 0x10);
        b += sz[0] * *(const int*)fl;
        sz += 2;
        fl += 0x20;
    }
    return b + a + self->unk168 * self->unk120;
}
