// name: GASBitmapFilterObject::CreateFromDesc  // src: GUESS (confidence: medium) (makes the ActionScript filter object for a filter's kind and copies the description into it)
// sub_140ddd9e0: select a sub-table offset from (*a2 & 0xF), allocate via sub_140d2c5e0, and copy the 0x9C-byte source record into it.
#include "types/GASObject.h"
#include <intrin.h>

namespace {
// Struct_140ddd9e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd9e0_p {
    unsigned char _pad_0[0x548];
    char* unk548;  // 548
};
static_assert(sizeof(Struct_140ddd9e0_p) == 0x550, "Struct_140ddd9e0_p layout");
}

namespace {
// Struct_140ddd9e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd9e0_a2 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x1];
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char unk2C[0x10];          // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x10];          // 3C  src: SHAPE (embedded object: address only)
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
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
};
static_assert(sizeof(Struct_140ddd9e0_a2) == 0x9C, "Struct_140ddd9e0_a2 layout");
}

namespace {
// Struct_140ddd9e0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd9e0_v {
    unsigned char _pad_0[0x68];
    unsigned char unk68;  // 68
    unsigned char _pad_69[0x1];
    unsigned short unk6A;               // 6A
    unsigned short unk6C;               // 6C
    unsigned char _pad_6E[0x2];
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned char unk94[0x10];          // 94  src: SHAPE (embedded object: address only)
    unsigned char unkA4[0x10];          // A4  src: SHAPE (embedded object: address only)
    unsigned int unkB4;                 // B4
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
    unsigned int unkF4;                 // F4
    unsigned int unkF8;                 // F8
    unsigned int unkFC;                 // FC
    unsigned int unk100;                // 100
};
static_assert(sizeof(Struct_140ddd9e0_v) == 0x104, "Struct_140ddd9e0_v layout");
}

namespace {
// Struct_140ddd9e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd9e0_a1 {
    unsigned char _pad_0[0xF0];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_140ddd9e0_a1) == 0xF8, "Struct_140ddd9e0_a1 layout");
}

extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ddd9e0(Struct_140ddd9e0_a1* environment /* src: GUESS (medium) */, Struct_140ddd9e0_a2* sourceRecord /* src: GUESS (medium) */) {
    unsigned char shapeKind = sourceRecord->unk00 & 0xF;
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
    Struct_140ddd9e0_p* p = (Struct_140ddd9e0_p*)environment->unkF0;
    Struct_140ddd9e0_v* v = (Struct_140ddd9e0_v*)GASEnvironment_OperatorNew_2c5e0(environment, p->unk548, (char*)p + off, 0, 0xFFFFFFFF);
    if (v) {
        v->unk68 = sourceRecord->unk00;
        v->unk6A = sourceRecord->unk02;
        v->unk6C = sourceRecord->unk04;
        v->unk70 = sourceRecord->unk08;
        v->unk74 = sourceRecord->unk0C;
        v->unk78 = sourceRecord->unk10;
        v->unk7C = sourceRecord->unk14;
        unsigned int t = sourceRecord->unk18;
        v->unk84 = sourceRecord->unk1C;
        v->unk80 = t;
        v->unk88 = sourceRecord->unk20;
        v->unk8C = sourceRecord->unk24;
        v->unk90 = sourceRecord->unk28;
        _mm_storeu_si128((__m128i*)&v->unk94, _mm_loadu_si128((const __m128i*)&sourceRecord->unk2C));
        _mm_storeu_si128((__m128i*)&v->unkA4, _mm_loadu_si128((const __m128i*)&sourceRecord->unk3C));
        v->unkB4 = sourceRecord->unk4C;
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
        v->unkF4 = sourceRecord->unk8C;
        v->unkF8 = sourceRecord->unk90;
        v->unkFC = sourceRecord->unk94;
        v->unk100 = sourceRecord->unk98;
    }
    return v;
}
