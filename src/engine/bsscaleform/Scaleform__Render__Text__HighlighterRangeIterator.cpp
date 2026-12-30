// Scaleform__Render__Text__HighlighterRangeIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__HighlighterRangeIterator.h
#include "record_of.h"
#include "types/Scaleform__Render__Text__HighlighterRangeIterator.h"
#include "types/Struct_140e75f30.h"
#include "skd_ints.h"
namespace {
// Struct_140e77200_range: the fields this code uses; src: SHAPE (class not known)
struct Struct_140e77200_range {
    unsigned __int64 unk00;             // 00
    unsigned __int64 unk08;             // 08
    unsigned __int64 unk10;             // 10
    unsigned __int64 startPos;             // 18  src: GUESS (medium)
    unsigned __int64 length;             // 20  src: GUESS (medium)
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    int unk34;                          // 34
    char* styleFlags;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e77200_range) == 0x40, "Struct_140e77200_range layout");
}

namespace {
// Struct_140e77200_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e77200_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e77200_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e77200_a0 {
    unsigned char _pad_0[0x44];
    int unk44;  // 44
    unsigned char _pad_48[0x4];
    int unk4C;  // 4C
};
}
namespace {
// Struct_140e77200_recField: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e77200_recField {
    unsigned char _pad_0[0x8];
    unsigned char styleFlags[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e77200_recField) == 0x10, "Struct_140e77200_recField layout");
}

// sub_140e77200  name: Scaleform::Render::Text::HighlighterRangeIterator::InitCurDesc  // src: FO4_PDB (?InitCurDesc@HighlighterRangeIterator@Text@Render@Scaleform@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 11.8)
// Scans a record array at *(state) for the span containing state[1]; writes back the resulting cursor state.
unsigned __int64 Scaleform__Render__Text__HighlighterRangeIterator::InitCurDesc() {
    SKD_FN(140e77200);
    u64 outStart;  // src: GUESS (low)
    int outInt40;  // src: GUESS (low)
    int outInt4C;  // src: GUESS (low)
    int outInt48;  // src: GUESS (low)
    int outInt44;  // src: GUESS (low)
    unsigned __int64 matchTag;  // src: GUESS (medium)
    unsigned __int64 curPos;  // src: GUESS (medium)
    unsigned __int64 spanRemain;  // src: GUESS (medium)
    u64 outPos28;  // src: GUESS (low)
    char flagBits;  // src: GUESS (medium)
    unsigned __int64 nextPos;  // src: GUESS (medium)
    __int64 recCount;  // src: GUESS (medium)
    unsigned __int64* rec;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Struct_140e77200_recField* recField;  // src: GUESS (medium)
    char recFlags;  // src: GUESS (medium)
    int hit;  // src: GUESS (medium)
    __int64 spanLen;  // src: GUESS (medium)
    unsigned __int64 pos;  // src: GUESS (medium)
    unsigned __int64 spanStart;  // src: GUESS (medium)
    unsigned __int64 savedRec0;  // src: GUESS (low)
    unsigned __int64 savedField;  // src: GUESS (low)
    int saved4;  // src: GUESS (low)
    int saved3;  // src: GUESS (low)
    int saved2;  // src: GUESS (low)
    int saved1;  // src: GUESS (low)

    outStart = 0xFFFFFFFFFFFFFFFFuLL;
    outInt40 = 0;
    outInt4C = 0;
    savedRec0 = 0xFFFFFFFFFFFFFFFFuLL;
    outInt48 = 0;
    savedField = 0xFFFFFFFFFFFFFFFFuLL;
    outInt44 = 0;
    saved1 = 0;
    matchTag = 0;
    saved4 = 0;
    curPos = 0;
    saved3 = 0;
    spanRemain = 0;
    saved2 = 0;
    outPos28 = 0xFFFFFFFFFFFFFFFFuLL;
    flagBits = 0;
    do {
        nextPos = 0xFFFFFFFFFFFFFFFFuLL;
        recCount = ((Struct_140e77200_unk00*)(((Struct_140e75f30*)this)->ranges))->count;
        if (recCount) {
            rec = (unsigned long long*)((Struct_140e75f30*)this)->ranges;
            mask = ((Struct_140e75f30*)this)->flagMask;
            recField = (Struct_140e77200_recField*)(rec + 6);
            while (1) {
                recFlags = *((char*)recField->styleFlags);
                hit = (unsigned __int8)(mask & recFlags);
                if (hit)
                    break;
            LABEL_33:
                rec += 8;
                recField += 4;
                if (!--recCount) {
                    outInt4C = saved4;
                    outInt48 = saved3;
                    outInt44 = saved2;
                    outStart = savedRec0;
                    outPos28 = savedField;
                    outInt40 = saved1;
                    goto LABEL_35;
                }
            }
            spanLen = RECORD_OF(Struct_140e77200_range, unk30, recField)->length;
            pos = ((Struct_140e75f30*)this)->nextPosition;
            spanStart = RECORD_OF(Struct_140e77200_range, unk30, recField)->startPos;
            if (spanLen && pos >= spanStart && pos < spanStart + spanLen) {
                if (!matchTag) {
                    matchTag = RECORD_OF(Struct_140e77200_range, unk30, recField)->unk08;
                    spanRemain = spanStart + spanLen - pos;
                    savedRec0 = *rec;
                    flagBits = *((char*)recField->styleFlags);
                    curPos = ((Struct_140e75f30*)this)->nextPosition;
                    savedField = RECORD_OF(Struct_140e77200_range, unk30, recField)->unk10;
                    saved1 = RECORD_OF(Struct_140e77200_range, unk30, recField)->unk28;
                    saved2 = RECORD_OF(Struct_140e77200_range, unk30, recField)->unk2C;
                    saved3 = RECORD_OF(Struct_140e77200_range, unk30, recField)->unk30;
                    saved4 = RECORD_OF(Struct_140e77200_range, unk30, recField)->unk34;
                    mask = ((Struct_140e75f30*)this)->flagMask;
                    if (spanLen + spanStart > nextPos)
                        spanRemain = nextPos - pos;
                    goto LABEL_27;
                }
                mask = ((Struct_140e75f30*)this)->flagMask;
                if (hit == mask) {
                LABEL_27:
                    if (spanStart > pos) {
                        if (nextPos < spanStart)
                            spanStart = nextPos;
                        nextPos = spanStart;
                        if (matchTag) {
                            mask = ((Struct_140e75f30*)this)->flagMask;
                            if (spanRemain + curPos > spanStart)
                                spanRemain = spanStart - curPos;
                        }
                    }
                    goto LABEL_33;
                }
                if ((recFlags & 7) != 0)
                    flagBits = (recFlags & 7) | (flagBits & 0xF8);
                if ((recFlags & 8) != 0) {
                    flagBits |= 8;
                    saved2 = RECORD_OF(Struct_140e77200_range, unk30, recField)->unk2C;
                }
                if ((recFlags & 0x10) != 0) {
                    flagBits |= 0x10;
                    saved3 = RECORD_OF(Struct_140e77200_range, unk30, recField)->unk30;
                }
                if ((recFlags & 0x20) != 0) {
                    flagBits |= 0x20;
                    saved4 = RECORD_OF(Struct_140e77200_range, unk30, recField)->unk34;
                }
                nextPos = spanRemain + curPos;
                if (spanLen + spanStart < spanRemain + curPos)
                    nextPos = spanLen + spanStart;
                spanRemain = nextPos - curPos;
            }
            mask = ((Struct_140e75f30*)this)->flagMask;
            goto LABEL_27;
        }
    LABEL_35:
        ((Struct_140e75f30*)this)->unk18 = outStart;
        ((Struct_140e75f30*)this)->unk20 = matchTag;
        ((Struct_140e75f30*)this)->unk28 = outPos28;
        ((Struct_140e75f30*)this)->currentStart = curPos;
        ((Struct_140e75f30*)this)->currentLength = spanRemain;
        *(int*)&((Struct_140e75f30*)this)->unk40 = outInt40;
        ((Struct_140e77200_a0*)((Struct_140e75f30*)this))->unk44 = outInt44;
        *(int*)&((Struct_140e75f30*)this)->unk48 = outInt48;
        ((Struct_140e77200_a0*)((Struct_140e75f30*)this))->unk4C = outInt4C;
        ((Struct_140e75f30*)this)->currentFlags = flagBits;
        ((Struct_140e75f30*)this)->nextPosition = nextPos;
    } while (!matchTag && nextPos != 0xFFFFFFFFFFFFFFFFuLL);
    return nextPos;  // src: GUESS (low)
}
