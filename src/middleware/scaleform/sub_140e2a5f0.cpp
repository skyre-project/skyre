// name: GFxSwfPathData::PathsIterator::ReadNext  // src: GUESS (confidence: medium) (reads the next record of the SWF shape data: style change, new styles or the start of the edges)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2a5f0: glyph/shape record reader pump (reader object built by sub_140e24b00). Reads the next
// record from the bit stream (byte buffer at +8, byte cursor +0x18, bit phase +0x20) and leaves the decoded
// fields in the reader: state byte +0x34 (1 = end, 2 = new contour/header, 3 = style change, 0x84 = line,
// 0x85 = curve), points/deltas at +0x40/+0x44, +0x68..+0x7c, running counters +0x38/+0x3c/+0x60/+0x64.

namespace {
// Struct_140e2a5f0_self: the fields this code uses; src: SHAPE (72 accesses, class not known)
struct Struct_140e2a5f0_self {
    unsigned char _pad_0[0x8];
    unsigned long long streamData;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamPosition;           // 18  src: GUESS (medium)
    unsigned int bitOffset;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned int leftStyle;                 // 28  src: GUESS (medium)
    unsigned int rightStyle;                 // 2C  src: GUESS (medium)
    unsigned int lineStyle;                 // 30  src: GUESS (medium)
    unsigned char edgeKind;                // 34  src: GUESS (medium)
    unsigned char _pad_35[0x3];
    unsigned int pathCount;                 // 38  src: GUESS (low)
    unsigned int styleGroupCount;                 // 3C  src: GUESS (low)
    unsigned int moveX;                 // 40  src: GUESS (low)
    unsigned int moveY;                 // 44  src: GUESS (low)
    unsigned int fillStyleBase;                 // 48  src: GUESS (medium)
    unsigned int lineStyleBase;                 // 4C  src: GUESS (medium)
    unsigned int fillStyleCount;                 // 50  src: GUESS (medium)
    unsigned int lineStyleCount;                 // 54  src: GUESS (medium)
    unsigned int fillBitCount;                 // 58  src: GUESS (medium)
    unsigned int lineBitCount;                 // 5C  src: GUESS (medium)
    unsigned int edgeCount;                 // 60  src: GUESS (low)
    unsigned int groupPathCount;                 // 64  src: GUESS (low)
    unsigned int anchorX;                 // 68  src: GUESS (low)
    unsigned int anchorY;                 // 6C  src: GUESS (low)
    unsigned int controlX;                 // 70  src: GUESS (low)
    unsigned int controlY;                 // 74  src: GUESS (low)
    unsigned int deltaX;                 // 78  src: GUESS (low)
    unsigned int deltaY;                 // 7C  src: GUESS (low)
    unsigned char _pad_80[0x4];
    unsigned char shapeFlags;  // 84  src: GUESS (low)
};
}

namespace {
// Struct_140e2a5f0_a0: the fields this code uses; src: SHAPE (133 accesses, class not known)
struct Struct_140e2a5f0_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char unk34;                // 34
    unsigned char _pad_35[0x3];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned char _pad_80[0x4];
    unsigned char unk84;  // 84
};
}
extern "C" unsigned int GFxStreamContext_ReadUInt(long long* bitReader, unsigned int bitCount);  // 140d79ac0

namespace {

inline unsigned& U32(char* a1, int o) { return *(unsigned*)(a1 + o); }
inline unsigned long long& U64(char* a1, int o) { return *(unsigned long long*)(a1 + o); }
inline unsigned char& U8(char* a1, int o) { return *(unsigned char*)(a1 + o); }

// one bit (returns the masked bit)
__forceinline unsigned rd1(char* a1) {
    unsigned ph = U32(a1, 0x20);
    unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
    unsigned long long buf = ((Struct_140e2a5f0_a0*)a1)->unk08;
    unsigned r = *(unsigned char*)(buf + pos) & (1u << (7 - ph));
    ph = ph + 1;
    *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = ph;
    if (ph >= 8) {
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 0;
        U64(a1, 0x18) = pos + 1;
    }
    return r;
}

// four bits
__forceinline unsigned rd4(char* a1) {
    unsigned r;
    switch (U32(a1, 0x20)) {
    case 0:
        r = *(unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk18 + ((Struct_140e2a5f0_a0*)a1)->unk08) >> 4;
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 4;
        break;
    case 1:
        r = (*(unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk18 + ((Struct_140e2a5f0_a0*)a1)->unk08) >> 3) & 0xF;
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 5;
        break;
    case 2:
        r = (*(unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk18 + ((Struct_140e2a5f0_a0*)a1)->unk08) >> 2) & 0xF;
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 6;
        break;
    case 3:
        r = (*(unsigned char*)(U64(a1, 0x18) + ((Struct_140e2a5f0_a0*)a1)->unk08) >> 1) & 0xF;
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 7;
        break;
    case 4: {
        unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
        unsigned char b = *(unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk08 + pos);
        ((Struct_140e2a5f0_a0*)a1)->unk18 = pos + 1;
        r = b & 0xF;
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 0;
        break;
    }
    case 5: {
        unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
        unsigned char* p = (unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk08 + pos);
        r = (p[1] >> 7) | (2 * (p[0] & 7));
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 1;
        ((Struct_140e2a5f0_a0*)a1)->unk18 = pos + 1;
        break;
    }
    case 6: {
        unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
        unsigned char* p = (unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk08 + pos);
        r = (p[1] >> 6) | (4 * (p[0] & 3));
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 2;
        ((Struct_140e2a5f0_a0*)a1)->unk18 = pos + 1;
        break;
    }
    case 7: {
        unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
        unsigned char* p = (unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk08 + pos);
        r = (p[1] >> 5) | (8 * (p[0] & 1));
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 3;
        ((Struct_140e2a5f0_a0*)a1)->unk18 = pos + 1;
        break;
    }
    default:
        r = 0;
        break;
    }
    return r;
}

// five bits
__forceinline unsigned rd5(char* a1) {
    unsigned r;
    switch (U32(a1, 0x20)) {
    case 0:
        r = *(unsigned char*)(U64(a1, 0x18) + U64(a1, 8)) >> 3;
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 5;
        break;
    case 1:
        r = (*(unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk18 + U64(a1, 8)) >> 2) & 0x1F;
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 6;
        break;
    case 2:
        r = (*(unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk18 + U64(a1, 8)) >> 1) & 0x1F;
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 7;
        break;
    case 3: {
        unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
        r = *(unsigned char*)(pos + U64(a1, 8)) & 0x1F;
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 0;
        ((Struct_140e2a5f0_a0*)a1)->unk18 = pos + 1;
        break;
    }
    case 4: {
        unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
        unsigned char* p = (unsigned char*)(U64(a1, 8) + pos);
        r = (p[1] >> 7) | (2 * (p[0] & 0xF));
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 1;
        ((Struct_140e2a5f0_a0*)a1)->unk18 = pos + 1;
        break;
    }
    case 5: {
        unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
        unsigned char* p = (unsigned char*)(U64(a1, 8) + pos);
        r = (p[1] >> 6) | (4 * (p[0] & 7));
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 2;
        ((Struct_140e2a5f0_a0*)a1)->unk18 = pos + 1;
        break;
    }
    case 6: {
        unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
        unsigned char* p = (unsigned char*)(U64(a1, 8) + pos);
        r = (p[1] >> 5) | (8 * (p[0] & 3));
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 3;
        ((Struct_140e2a5f0_a0*)a1)->unk18 = pos + 1;
        break;
    }
    case 7: {
        unsigned long long pos = ((Struct_140e2a5f0_a0*)a1)->unk18;
        unsigned char* p = (unsigned char*)(U64(a1, 8) + pos);
        r = (p[1] >> 4) | (0x10 * (p[0] & 1));
        *(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20 = 4;
        ((Struct_140e2a5f0_a0*)a1)->unk18 = pos + 1;
        break;
    }
    default:
        r = 0;
        break;
    }
    return r;
}

// n bits, sign-extended
__forceinline unsigned rdS(char* a1, unsigned n) {
    unsigned x = GFxStreamContext_ReadUInt((long long*)&((Struct_140e2a5f0_a0*)a1)->unk08, n);
    unsigned m = 1u << (n - 1);
    unsigned f = 0xFFFFFFFFu << n;
    if (x & m)
        x |= f;
    return x;
}

__forceinline void bumpRun(char* a1) {
    // flush the pending run counters
    if (U32(a1, 0x60)) {
        ++U32(a1, 0x38);
        ++U32(a1, 0x64);
        U32(a1, 0x60) = 0;
    }
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e2a5f0(char* self) {
    if (rd1(self) == 0) {
        unsigned styleFlags = rd5(self);
        if (styleFlags == 0) {
            U8(self, 0x34) = 1;
            bumpRun(self);
            return;
        }
        if (styleFlags & 1) {
            U8(self, 0x34) = 3;
            bumpRun(self);
            unsigned bitcount = rd5(self);
            unsigned m = 1u << (bitcount - 1);
            unsigned f = 0xFFFFFFFFu << bitcount;
            unsigned uInt = GFxStreamContext_ReadUInt((long long*)&((Struct_140e2a5f0_self*)self)->streamData, bitcount);
            if (m & uInt)
                uInt |= f;
            U32(self, 0x40) = uInt;
            unsigned r = GFxStreamContext_ReadUInt((long long*)&((Struct_140e2a5f0_self*)self)->streamData, bitcount);
            if (r & m)
                r |= f;
            U32(self, 0x44) = r;
        }
        if (styleFlags & 2) {
            unsigned bitcount = U32(self, 0x58);
            if (bitcount) {
                U8(self, 0x34) = 3;
                bumpRun(self);
                unsigned r = GFxStreamContext_ReadUInt((long long*)&((Struct_140e2a5f0_self*)self)->streamData, bitcount);
                if (r)
                    r = U32(self, 0x48) + r;
                U32(self, 0x28) = r;
            }
        }
        if (styleFlags & 4) {
            unsigned bitcount = U32(self, 0x58);
            if (bitcount) {
                U8(self, 0x34) = 3;
                bumpRun(self);
                unsigned r = GFxStreamContext_ReadUInt((long long*)&((Struct_140e2a5f0_self*)self)->streamData, bitcount);
                if ((int)r > 0)
                    r = U32(self, 0x48) + r;
                U32(self, 0x2C) = r;
            }
        }
        if (styleFlags & 8) {
            unsigned bitcount = U32(self, 0x5C);
            if (bitcount) {
                U8(self, 0x34) = 3;
                bumpRun(self);
                unsigned r = GFxStreamContext_ReadUInt((long long*)&((Struct_140e2a5f0_self*)self)->streamData, bitcount);
                if ((int)r > 0)
                    r = U32(self, 0x4C) + r;
                U32(self, 0x30) = r;
            }
        }
        if (styleFlags & 0x10) {
            unsigned edgeIndex = U32(self, 0x64);
            U8(self, 0x34) = 2;
            if (edgeIndex) {
                ++U32(self, 0x3C);
                edgeIndex = 0;
                U32(self, 0x64) = 0;
            }
            if (U32(self, 0x60)) {
                ++U32(self, 0x38);
                U32(self, 0x60) = 0;
                U32(self, 0x64) = edgeIndex + 1;
            }
            U64(self, 0x2C) = 0;
            U32(self, 0x28) = 0;
            if (U32(self, 0x20))
                ++U64(self, 0x18);
            unsigned long long readPos = U64(self, 0x18);
            U32(self, 0x20) = 0;
            unsigned firstByte = *(unsigned char*)(readPos + U64(self, 8));
            unsigned long long positionAfterByte = readPos + 1;
            U64(self, 0x18) = positionAfterByte;
            unsigned edgeCount = firstByte;
            unsigned long long position = positionAfterByte;
            if (firstByte == 0xFF && (U8(self, 0x84) & 4)) {
                unsigned long long dataStart = U64(self, 8);
                position = positionAfterByte + 2;
                U32(self, 0x20) = 0;
                edgeCount = *(unsigned short*)(dataStart + positionAfterByte);
                U64(self, 0x18) = positionAfterByte + 2;
            }
            if (U32(self, 0x20))
                U64(self, 0x18) = ++position;
            unsigned long long reloadedData = U64(self, 8);
            unsigned long long nextPosition = position + 1;
            U32(self, 0x20) = 0;
            unsigned secondByte = *(unsigned char*)(position + reloadedData);
            U64(self, 0x18) = position + 1;
            unsigned secondCount = secondByte;
            if (secondByte == 0xFF) {
                secondCount = *(unsigned short*)(reloadedData + nextPosition);
                U64(self, 0x18) = nextPosition + 2;
            }
            unsigned startX = U32(self, 0x50);
            unsigned startY = U32(self, 0x54);
            U32(self, 0x48) = startX;
            U32(self, 0x50) = edgeCount + startX;
            U32(self, 0x4C) = startY;
            U32(self, 0x54) = startY + secondCount;
            U32(self, 0x58) = rd4(self);
            U32(self, 0x5C) = rd4(self);
        }
        return;
    }

    // bit 1 set
    unsigned isStraight = rd1(self);
    ++U32(self, 0x60);
    if (isStraight) {
        unsigned straightBits = rd4(self);
        unsigned bitcount = straightBits + 2;
        unsigned isGeneralLine = rd1(self);
        U64(self, 0x78) = 0;
        if (isGeneralLine) {
            unsigned m = 1u << (bitcount - 1);
            unsigned f = 0xFFFFFFFFu << bitcount;
            unsigned uInt = GFxStreamContext_ReadUInt((long long*)(self + 8), bitcount);
            if (m & uInt)
                uInt |= f;
            U32(self, 0x78) = uInt;
            unsigned r = GFxStreamContext_ReadUInt((long long*)(self + 8), bitcount);
            if (m & r)
                r |= f;
            U32(self, 0x7C) = r;
            U8(self, 0x34) = 0x84;
            return;
        }
        unsigned isVertical = rd1(self);
        unsigned r = GFxStreamContext_ReadUInt((long long*)(self + 8), bitcount);
        unsigned m = 1u << (bitcount - 1);
        if (!isVertical) {
            if (m & r)
                r |= 0xFFFFFFFFu << bitcount;
            U32(self, 0x78) = r;
            U8(self, 0x34) = 0x84;
            return;
        }
        if (m & r)
            r |= 0xFFFFFFFFu << bitcount;
        U32(self, 0x7C) = r;
        U8(self, 0x34) = 0x84;
        return;
    }

    unsigned curveBits = rd4(self);
    unsigned curveBitCount = curveBits + 2;
    U32(self, 0x70) = rdS(self, curveBitCount);
    U32(self, 0x74) = rdS(self, curveBitCount);
    U32(self, 0x68) = rdS(self, curveBitCount);
    U32(self, 0x6C) = rdS(self, curveBitCount);
    U8(self, 0x34) = 0x85;
}
