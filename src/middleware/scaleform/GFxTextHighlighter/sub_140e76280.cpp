// name: GFxTextHighlighter::CreateNewHighlighter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.778, 1 matched callees agree; declared GFxTextHighlightDesc * GFxTextHighlighter::CreateNewHighlighter(GFxTextHighlightDesc *))
// sub_140e76280: bsearch-style lookup over 64-byte records (key at +0x28), updates counter at a1+0x18, calls sub_140e77430, returns record ptr.
#include "types/GFxTextHighlighter.h"
#include "types/GFxTextHighlightDesc.h"

namespace {
// Struct_140e76280_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e76280_base_el {
    unsigned char _pad_0[0x28];
    int sortKey;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];        // 2C
};
}

namespace {
// Struct_140e76280_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e76280_self_el {
    unsigned char unk00[0x40];  // 00
};
}
extern "C" void GArrayBase_GArrayData_InsertAt(__int64* p, __int64 idx, __int64 out);  // 140e77430

extern "C" GFxTextHighlightDesc* sub_140e76280(GFxTextHighlighter* self /* src: GUESS (medium) */, GFxTextHighlightDesc* outRec /* src: GUESS (medium) */) {
    __int64 count = (uint64_t)self->Highlighters_Size;  // src: GUESS (medium) (element count at +0x08)
    self->Valid = 0;
    __int64 base = *((__int64*)self);  // src: GUESS (medium) (record array base)
    __int64 foundIdx = 0;  // src: GUESS (medium) (index of matched record)
    int key;  // src: GUESS (medium) (sequence counter used as search key)
    unsigned __int64 lo;  // src: GUESS (medium) (lower-bound index)
    unsigned __int64 recOff = 0;  // src: GUESS (medium) (byte offset of found record)
    __int64 span;  // src: GUESS (medium) (remaining search span)
    __int64 span2;  // src: GUESS (medium) (remaining search span)
    // Bump the sequence counter, then retry the lookup until the key is found or the table is exhausted.
    do {
        ++*(int*)&self->LastId;
        lo = 0;
        key = self->LastId;
        span = count;
        // Lower-bound search: first record whose key at +0x28 is >= key.
        while (span > 0) {
            if (((Struct_140e76280_base_el*)base)[((span >> 1) + lo)].sortKey - key >= 0) {
                span >>= 1;
            } else {
                lo += (span >> 1) + 1;
                span += 0xFFFFFFFFFFFFFFFFuLL - (span >> 1);
            }
        }
        if (lo >= (unsigned __int64)count)
            break;
        base = *((__int64*)self);
        recOff = lo << 6;
        if (*(int*)(recOff + *(__int64*)self + 0x28) != key)
            break;
    } while (recOff + *((__int64*)self));
    outRec->Id = key;
    span2 = (uint64_t)self->Highlighters_Size;
    // Second lower-bound pass to locate the index used for the record pointer returned below.
    while (span2 > 0) {
        if (*(int*)((((span2 >> 1) + foundIdx) << 6) + *(__int64*)self + 0x28) - key >= 0) {
            span2 >>= 1;
        } else {
            foundIdx += (span2 >> 1) + 1;
            span2 += 0xFFFFFFFFFFFFFFFFuLL - (span2 >> 1);
        }
    }
    GArrayBase_GArrayData_InsertAt((__int64*)self, foundIdx, (__int64)outRec);
    return (GFxTextHighlightDesc*)&((Struct_140e76280_self_el*)(*((__int64*)self)))[foundIdx];
}
