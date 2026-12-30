// name: GASBitmapFilterObject::CreateFromDesc  // src: GUESS (confidence: medium) (makes the ActionScript filter object for a filter's kind and copies the description into it)
// sub_140ddd9e0: select a sub-table offset from (*a2 & 0xF), allocate via sub_140d2c5e0, and copy the 0x9C-byte source record into it.
#include "types/GASObject.h"
#include <intrin.h>

namespace {
// Struct_140ddd9e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd9e0_p {
    unsigned char _pad_0[0x548];
    char* filtersPackage;  // 548  src: GUESS (low)
};
static_assert(sizeof(Struct_140ddd9e0_p) == 0x550, "Struct_140ddd9e0_p layout");
}

namespace {
// Struct_140ddd9e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd9e0_a2 {
    unsigned char filterFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1];
    unsigned short angle;               // 02  src: GUESS (low)
    unsigned short distance;               // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    unsigned int modeFlags;                 // 08  src: GUESS (medium)
    unsigned int blurX;                 // 0C  src: GUESS (low)
    unsigned int blurY;                 // 10  src: GUESS (low)
    unsigned int quality;                 // 14  src: GUESS (medium)
    unsigned int offsetX;                 // 18  src: GUESS (medium)
    unsigned int offsetY;                 // 1C  src: GUESS (medium)
    unsigned int color;                 // 20  src: GUESS (medium)
    unsigned int secondColor;                 // 24  src: GUESS (low)
    unsigned int strength;                 // 28  src: GUESS (medium)
    unsigned char colorTransform[0x10];          // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk3C[0x10];          // 3C  src: SHAPE (embedded object: address only)
    unsigned int colorMatrix;                 // 4C  src: GUESS (low)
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
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int redOffset;                 // 8C  src: GUESS (low)
    unsigned int greenOffset;                 // 90  src: GUESS (low)
    unsigned int blueOffset;                 // 94  src: GUESS (low)
    unsigned int alphaOffset;                 // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140ddd9e0_a2) == 0x9C, "Struct_140ddd9e0_a2 layout");
}

namespace {
// Struct_140ddd9e0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd9e0_v {
    unsigned char _pad_0[0x68];
    unsigned char filterFlags;  // 68  src: GUESS (medium)
    unsigned char _pad_69[0x1];
    unsigned short angle;               // 6A  src: GUESS (low)
    unsigned short distance;               // 6C  src: GUESS (low)
    unsigned char _pad_6E[0x2];
    unsigned int modeFlags;                 // 70  src: GUESS (medium)
    unsigned int blurX;                 // 74  src: GUESS (low)
    unsigned int blurY;                 // 78  src: GUESS (low)
    unsigned int quality;                 // 7C  src: GUESS (medium)
    unsigned int offsetX;                 // 80  src: GUESS (medium)
    unsigned int offsetY;                 // 84  src: GUESS (medium)
    unsigned int color;                 // 88  src: GUESS (medium)
    unsigned int secondColor;                 // 8C  src: GUESS (low)
    unsigned int strength;                 // 90  src: GUESS (medium)
    unsigned char colorTransform[0x10];          // 94  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkA4[0x10];          // A4  src: SHAPE (embedded object: address only)
    unsigned int colorMatrix;                 // B4  src: GUESS (low)
    unsigned int unkB8;                 // B8
    unsigned int unkBC;                 // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned int unkF0;                 // F0
    unsigned int redOffset;                 // F4  src: GUESS (low)
    unsigned int greenOffset;                 // F8  src: GUESS (low)
    unsigned int blueOffset;                 // FC  src: GUESS (low)
    unsigned int alphaOffset;                // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_140ddd9e0_v) == 0x104, "Struct_140ddd9e0_v layout");
}

namespace {
// Struct_140ddd9e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd9e0_a1 {
    unsigned char _pad_0[0xF0];
    void* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140ddd9e0_a1) == 0xF8, "Struct_140ddd9e0_a1 layout");
}

extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ddd9e0(Struct_140ddd9e0_a1* environment /* src: GUESS (medium) */, Struct_140ddd9e0_a2* sourceRecord /* src: GUESS (medium) */) {
    unsigned char shapeKind = sourceRecord->filterFlags & 0xF;
    unsigned long long off;
    if (shapeKind == 1) {
        off = 0x150;
    } else if (shapeKind) {
        switch (shapeKind) {
        case 2:
            off = 0x148;
            break;
        case 3:
            off = 0x158;
            break;
        case 6:
            off = 0x160;
            break;
        default:
            return 0;
        }
    } else {
        off = 0x140;
    }
    Struct_140ddd9e0_p* p = (Struct_140ddd9e0_p*)environment->StringContext_pContext;
    Struct_140ddd9e0_v* v = (Struct_140ddd9e0_v*)GASEnvironment_OperatorNew_2c5e0(environment, p->filtersPackage, (char*)p + off, 0, 0xFFFFFFFF);
    if (v) {
        v->filterFlags = sourceRecord->filterFlags;
        v->angle = sourceRecord->angle;
        v->distance = sourceRecord->distance;
        v->modeFlags = sourceRecord->modeFlags;
        v->blurX = sourceRecord->blurX;
        v->blurY = sourceRecord->blurY;
        v->quality = sourceRecord->quality;
        unsigned int t = sourceRecord->offsetX;
        v->offsetY = sourceRecord->offsetY;
        v->offsetX = t;
        v->color = sourceRecord->color;
        v->secondColor = sourceRecord->secondColor;
        v->strength = sourceRecord->strength;
        _mm_storeu_si128((__m128i*)&v->colorTransform, _mm_loadu_si128((const __m128i*)&sourceRecord->colorTransform));
        _mm_storeu_si128((__m128i*)&v->unkA4, _mm_loadu_si128((const __m128i*)&sourceRecord->unk3C));
        v->colorMatrix = sourceRecord->colorMatrix;
        v->unkB8 = sourceRecord->unk50;
        v->unkBC = sourceRecord->unk54;
        v->unkC0 = sourceRecord->unk58;
        v->unkC4 = sourceRecord->unk5C;
        v->unkC8 = sourceRecord->unk60;
        v->unkCC = sourceRecord->unk64;
        v->unkD0 = sourceRecord->unk68;
        v->unkD4 = sourceRecord->unk6C;
        v->unkD8 = sourceRecord->unk70;
        v->unkDC = sourceRecord->unk74;
        v->unkE0 = sourceRecord->unk78;
        v->unkE4 = sourceRecord->unk7C;
        v->unkE8 = sourceRecord->unk80;
        v->unkEC = sourceRecord->unk84;
        v->unkF0 = sourceRecord->unk88;
        v->redOffset = sourceRecord->redOffset;
        v->greenOffset = sourceRecord->greenOffset;
        v->blueOffset = sourceRecord->blueOffset;
        v->alphaOffset = sourceRecord->alphaOffset;
    }
    return v;
}
