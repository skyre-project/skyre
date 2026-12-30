// name: GFxStreamContext::ReadMatrix  // src: GUESS (confidence: medium) (aligns to a byte and reads scale, rotation and translation in 1/65536 or twips)
// locals: src: GUESS (confidence: medium) (named from their use)
// Decodes a packed bit-stream into float fields (scaled by 1/65536 where applicable); returns last read value.

namespace {
// Struct_140d78f30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d78f30_a2 {
    float scaleX;                        // 00  src: GUESS (medium)
    float skewY;                        // 04  src: GUESS (medium)
    float uInt;                        // 08  src: GUESS (low)
    float skewX;                        // 0C  src: GUESS (medium)
    float scaleY;                        // 10  src: GUESS (medium)
    float translateY;                        // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d78f30_a2) == 0x18, "Struct_140d78f30_a2 layout");
}
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" int GFxStreamContext_ReadUInt(void* reader, int nbits);  // 140d79ac0

namespace {
struct BR {
    unsigned char* data;                // +0x00
    unsigned char pad[8];               // +0x08
    long long pos;                      // +0x10
    int bit;                            // +0x18
};

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d78f30(BR* self, Struct_140d78f30_a2* out /* src: GUESS (medium) */) {
    if (self->bit)
        ++self->pos;
    self->bit = 0;
    GFxMatrix2D_SetIdentity(out);
    int bit = self->bit;
    long long position = self->pos;
    unsigned char* data = self->data;
    int hasScale = (1 << (7 - bit)) & data[position];
    int reloadedBit = bit + 1;
    self->bit = reloadedBit;
    if (reloadedBit >= 8) {
        ++position;
        self->bit = 0;
        self->pos = position;
        reloadedBit = 0;
    }
    if (hasScale) {
        int bitcount = GFxStreamContext_ReadUInt(self, 5);
        int scaleX = GFxStreamContext_ReadUInt(self, bitcount);
        int scaleSignBit = 1 << (bitcount - 1);
        int scaleSignMask = (int)(0xFFFFFFFFu << bitcount);
        if (scaleSignBit & scaleX)
            scaleX |= scaleSignMask;
        out->scaleX = (float)scaleX * 0.000015258789f;
        int scaleY = GFxStreamContext_ReadUInt(self, bitcount);
        if (scaleSignBit & scaleY)
            scaleY |= scaleSignMask;
        out->scaleY = (float)scaleY * 0.000015258789f;
        position = self->pos;
        data = self->data;
        reloadedBit = self->bit;
    }
    int hasRotate = (1 << (7 - reloadedBit)) & data[position];
    self->bit = reloadedBit + 1;
    if (reloadedBit + 1 >= 8) {
        self->bit = 0;
        self->pos = position + 1;
    }
    if (hasRotate) {
        int bitcount = GFxStreamContext_ReadUInt(self, 5);
        int skewX = GFxStreamContext_ReadUInt(self, bitcount);
        int skewSignBit = 1 << (bitcount - 1);
        int skewSignMask = (int)(0xFFFFFFFFu << bitcount);
        if (skewSignBit & skewX)
            skewX |= skewSignMask;
        out->skewX = (float)skewX * 0.000015258789f;
        int skewY = GFxStreamContext_ReadUInt(self, bitcount);
        if (skewSignBit & skewY)
            skewY |= skewSignMask;
        out->skewY = (float)skewY * 0.000015258789f;
    }
    int result = GFxStreamContext_ReadUInt(self, 5);
    int translateBits = result;
    if (result > 0) {
        int uInt = GFxStreamContext_ReadUInt(self, translateBits);
        int translateSignBit = 1 << (translateBits - 1);
        int translateSignMask = (int)(0xFFFFFFFFu << translateBits);
        if (translateSignBit & uInt)
            uInt |= translateSignMask;
        out->uInt = (float)uInt;
        result = GFxStreamContext_ReadUInt(self, translateBits);
        if (translateSignBit & result)
            result = translateSignMask | result;
        out->translateY = (float)result;
    }
    return result;
}
