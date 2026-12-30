// name: GFxSwfPathData::PathsIterator::PathsIterator  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.670; declared GFxSwfPathData::PathsIterator::PathsIterator(GFxShapeBase const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform glyph/shape record reader constructor: binds the reader a1 to the owner a2 (data at a2+0x40),
// reads the record header byte (flags at +0x84: bits 3-4 = header length - 2, bit 0/1 = 16-bit X/Y extents
// at +0x50/+0x54, a2+0x38 bit 1 sets bit 7 and the 0.05f scale at +0x80), pulls two nibbles through the
// 4-bit bit-reader (byte cursor +0x18, nibble phase +0x20) into +0x58/+0x5C and, unless the owner has no
// data (flag +0x34 == 1), pumps sub_140e2a5f0 while +0x34 == 3.
#include "types/GFxSwfPathData__PathsIterator.h"
#include "types/GFxShapeBase.h"

namespace {
// Struct_140e2a5f0_a0: the fields this code uses; src: SHAPE (29 accesses, class not known)
struct Struct_140e2a5f0_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
};
}

namespace {
// Struct_140e24b00_position: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e24b00_position {
    unsigned char _pad_0[0x1];
    unsigned char highByte;  // 01  src: GUESS (medium)
};
}

namespace {
// Struct_140e24b00_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e24b00_unk18 {
    unsigned char _pad_0[0x1];
    unsigned char highByte;  // 01  src: GUESS (medium)
};
}

namespace {
// Struct_140e24b00_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e24b00_a1_2 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x28];          // 2C  src: SHAPE (embedded object: address only)
    int lineStyleCount;                          // 54  src: GUESS (medium)
    unsigned char _pad_58[0x4];
    unsigned int lineBitCount;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e24b00_a1_2) == 0x60, "Struct_140e24b00_a1_2 layout");
}

extern "C" void GFxSwfPathData_PathsIterator_ReadNext(char* self);  // 140e2a5f0

namespace {
__forceinline unsigned nibble(char* a1) {
    unsigned r;
    switch (*(unsigned*)&((Struct_140e2a5f0_a0*)a1)->unk20) {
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
        r = (*(unsigned char*)(((Struct_140e2a5f0_a0*)a1)->unk18 + ((Struct_140e2a5f0_a0*)a1)->unk08) >> 1) & 0xF;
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
}

extern "C" char* sub_140e24b00(GFxSwfPathData__PathsIterator* self, GFxShapeBase* shapeBase) {
    *(void**)&self->pShapeDef = shapeBase;
    char* unk40 = (char*)shapeBase->pathData;
    self->Stream_pData = unk40;
    self->Stream_DataSize = 0xFFFFFFFFFFFFFFFFull;
    self->Stream_CurByteIndex = 0;
    self->Stream_CurBitIndex = 0;
    self->Record = 0;
    if (unk40) {
        self->Stream_CurBitIndex = 0;
        char ch = *unk40;
        self->Stream_CurByteIndex = 1;
        self->PathFlags = ch;
        unsigned unk80;
        if (shapeBase->shapeFlags & 2) {
            unk80 = 0x3D4CCCCD;
            self->PathFlags = ch | 0x80;
        } else {
            unk80 = 0x3F800000;
        }
        *(unsigned int*)&self->Sfactor = unk80;
        int fillBits = (self->PathFlags >> 3) & 3;
        self->Stream_CurBitIndex = 0;
        long long position = (long long)(unsigned)(fillBits + 1) + 1;
        self->Stream_CurByteIndex = position;
        int fillStyleCount;
        if (self->PathFlags & 1) {
            long long unk08 = (long long)self->Stream_pData;
            self->Stream_CurBitIndex = 0;
            int highByte = ((Struct_140e24b00_position*)((char*)position + unk08))->highByte;
            int lowByte = *(unsigned char*)(position + unk08);
            self->Stream_CurByteIndex = position + 2;
            fillStyleCount = lowByte | (highByte << 8);
        } else {
            fillStyleCount = 0;
        }
        *(int*)&self->CurFillStylesNum = fillStyleCount;
        int unk54;
        if (self->PathFlags & 2) {
            if (self->Stream_CurBitIndex) ++self->Stream_CurByteIndex;
            long long unk18 = self->Stream_CurByteIndex;
            long long unk08 = (long long)self->Stream_pData;
            self->Stream_CurBitIndex = 0;
            int lineHighByte = ((Struct_140e24b00_unk18*)((char*)unk18 + unk08))->highByte;
            int lineLowByte = *(unsigned char*)(unk18 + unk08);
            self->Stream_CurByteIndex = unk18 + 2;
            unk54 = lineLowByte | (lineHighByte << 8);
        } else {
            unk54 = 0;
        }
        ((Struct_140e24b00_a1_2*)self)->lineStyleCount = unk54;
        self->FillBase = 0;
        unsigned n0 = nibble((char*)self);
        *(unsigned int*)&self->NumFillBits = n0;
        unsigned n1 = nibble((char*)self);
        bool isEmptyPath = self->Record == 1;
        ((Struct_140e24b00_a1_2*)self)->lineBitCount = n1;
        *(unsigned long long*)&self->MoveX = 0;
        self->CurEdgesCount = 0;
        *(unsigned long long*)&self->Fill1 = 0;
        *(unsigned int*)&self->Fill0 = 0;
        self->PathsCount = 0;
        if (isEmptyPath) return (char*)self;
        do
            GFxSwfPathData_PathsIterator_ReadNext((char*)self);
        while (self->Record == 3);
    } else {
        self->Record = 1;
        self->PathFlags = 0;
        *(unsigned int*)&self->Sfactor = 0x3F800000;
        self->CurFillStylesNum = 0;
        self->FillBase = 0;
        self->NumFillBits = 0;
        *(unsigned long long*)&self->MoveX = 0;
        self->CurEdgesCount = 0;
        *(unsigned long long*)&self->Fill1 = 0;
        *(unsigned int*)&self->Fill0 = 0;
        self->PathsCount = 0;
        return (char*)self;
    }
    return (char*)self;
}
