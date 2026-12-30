// name: FindRangeRecord  // src: GUESS (confidence: low) (binary search over sorted records keyed by float range, fills out-record with index and flag)
#include "skd_ints.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e32b10_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e32b10_rec {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    int recStart;                          // 10  src: GUESS (low)
    unsigned short unk14;               // 14
    unsigned short unk16;               // 16
    int unk18;                          // 18
    unsigned char _pad_1C[0x1];
    signed char unk1D;  // 1D
    unsigned char _pad_1E[0xA];
    short unk28;  // 28
    unsigned char _pad_2A[0x2];
};
static_assert(sizeof(Struct_140e32b10_rec) == 0x2C, "Struct_140e32b10_rec layout");
}

namespace {
// Struct_140e32b10_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e32b10_out {
    char* unk00;                        // 00
    long long unk08;                    // 08
    int hitIndex;                          // 10  src: GUESS (low)
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140e32b10_out) == 0x18, "Struct_140e32b10_out layout");
}

namespace {
// Struct_140e32b10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e32b10_self {
    void* unk00;                        // 00
    long long recordCount;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x78];
    unsigned char unk88;  // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140e32b10_self) == 0x90, "Struct_140e32b10_self layout");
}

// Binary search + linear scan over sorted range records; fills outRecord with hit or zeros; returns outRecord.
extern "C" void* sub_140e32b10(Struct_140e32b10_self* self /* src: GUESS (high) */,
                               void* outRecord /* src: GUESS (medium) */,
                               float* query /* src: GUESS (medium) */) {
    Struct_140e32b10_out* out = (Struct_140e32b10_out*)outRecord;  // src: GUESS (medium)
    long long recordCount = self->recordCount;  // src: GUESS (medium)
    s64 lo = 0;  // src: GUESS (medium)
    long long hitIndex = 0;  // src: GUESS (medium)
    if (recordCount) {
        long long span = recordCount;  // src: GUESS (medium)
        if (recordCount > 0) {
            float qy = query[1];  // src: GUESS (medium)
            do {
                s64 mid = (span >> 1) + lo;  // src: GUESS (medium)
                Struct_140e32b10_rec* rec = (Struct_140e32b10_rec*)((char**)self->unk00)[mid];  // src: GUESS (medium)
                float recStart = rec->recStart;  // src: GUESS (medium)
                int lenA, lenB;
                if (qy >= recStart && (*(int*)rec >= 0
                                           ? (lenA = rec->unk18, lenB = rec->unk28)
                                           : (lenA = rec->unk16, lenB = rec->unk1D),
                                       (float)((float)((float)lenA + recStart) + (float)lenB) > qy) ||
                    (int)(recStart - qy) >= 0) {
                    span >>= 1;
                } else {
                    lo = mid + 1;
                    span += -1 - (span >> 1);
                }
            } while (span > 0);
        }
        float qyEnd = query[1];  // src: GUESS (medium)
        hitIndex = lo - 1;
        if (lo != recordCount)
            hitIndex = lo;
        char** arr = (char**)self->unk00;
        Struct_140e32b10_rec* rec = (Struct_140e32b10_rec*)arr[(unsigned int)hitIndex];  // src: GUESS (low)
        int recStart = rec->recStart;  // src: GUESS (medium)
        int startFirst = recStart;  // src: GUESS (medium)
        unsigned int flags = *(unsigned int*)rec;  // src: GUESS (medium)
        for (;;) {
            unsigned int flagHigh = flags >> 31;  // src: GUESS (medium)
            if (qyEnd < (float)recStart)
                break;
            int lenA, lenB;
            if (flagHigh) {
                lenA = rec->unk16;
                lenB = rec->unk1D;
            } else {
                lenA = rec->unk18;
                lenB = rec->unk28;
            }
            if ((float)(lenA + lenB + recStart) <= qyEnd)
                break;
            if (query[0] >= (float)rec->unk0C) {
                int innerLen = flagHigh ? rec->unk14 : *(int*)&rec->unk14;  // src: GUESS (medium)
                if ((float)(rec->unk0C + innerLen) > query[0]) {
                    bool r = (self->unk88 & 4) != 0;  // src: GUESS (low)
                    out->unk00 = (char*)self;
                    ((char*)out)[0x18] = r;
                    out->hitIndex = hitIndex;
                    out->unk14 = 0;
                    goto done;
                }
            }
            if (++hitIndex != recordCount) {
                rec = (Struct_140e32b10_rec*)arr[(unsigned int)hitIndex];
                recStart = rec->recStart;
                flags = *(unsigned int*)rec;
                if (recStart == startFirst)
                    continue;
            }
            break;
        }
    }
    out->unk00 = 0;
    *(long long*)&out->hitIndex = 0;
    ((char*)out)[0x18] = 0;
done:
    out->unk08 = 0;
    return outRecord;  // src: GUESS (low)
}
