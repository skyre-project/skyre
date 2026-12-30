// name: deflatePrime  // src: FO4_PDB (deflatePrime, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_140a99880: bit-accumulate a2 bits of a3 into the 16-bit buffer at obj->data+0x1710, flushing each time it fills.

namespace {
// Struct_140a99880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a99880_self {
    unsigned char _pad_0[0x28];
    void* buffer;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140a99880_self) == 0x30, "Struct_140a99880_self layout");
}

namespace {
// Struct_140a99880_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99880_buf {
    unsigned char _pad_0[0x20];
    unsigned long long pendingOut;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x16D0];
    unsigned long long symbolBuffer;  // 16F8  src: GUESS (low)
    unsigned char _pad_1700[0x10];
    unsigned short bitBuffer;  // 1710  src: GUESS (medium)
    unsigned char _pad_1712[0x2];
    int bitPos;  // 1714  src: GUESS (low)
};
static_assert(sizeof(Struct_140a99880_buf) == 0x1718, "Struct_140a99880_buf layout");
}
extern "C" void bi_flush_Thunk(void*);  // 140a9bf90

extern "C" int sub_140a99880(Struct_140a99880_self* self /* src: GUESS (medium) */, int bitCount /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    Struct_140a99880_buf* buf;  // src: GUESS (medium)
    if (!self)
        return -2;
    buf = (Struct_140a99880_buf*)self->buffer;
    if (!buf)
        return -2;
    if (buf->symbolBuffer < (unsigned long long)(buf->pendingOut + 2))
        return -5;
    do {
        int bitPos = buf->bitPos;  // src: GUESS (medium)
        int chunkBits = bitCount;  // src: GUESS (medium)
        if (16 - bitPos <= bitCount)
            chunkBits = 16 - bitPos;
        buf->bitBuffer |= (unsigned short)(((unsigned short)value & (unsigned short)((1 << chunkBits) - 1)) << bitPos);
        buf->bitPos = chunkBits + bitPos;
        bi_flush_Thunk(buf);
        value >>= chunkBits;
        bitCount -= chunkBits;
    } while (bitCount);
    return 0;
}
