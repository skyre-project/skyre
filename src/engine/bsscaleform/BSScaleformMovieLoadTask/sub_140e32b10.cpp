// name: FindRangeRecord  // src: GUESS (confidence: low) (binary search over sorted records keyed by float range, fills out-record with index and flag)
#include "skd_ints.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e32b10_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e32b10_rec {
    unsigned char _pad_0[0xC];
    int startX;                          // 0C  src: GUESS (low)
    int recStart;                          // 10  src: GUESS (low)
    unsigned short width;               // 14  src: GUESS (medium)
    unsigned short shortHeight;               // 16  src: GUESS (low)
    int height;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1];
    signed char shortLeading;  // 1D  src: GUESS (low)
    unsigned char _pad_1E[0xA];
    short leading;  // 28  src: GUESS (low)
    unsigned char _pad_2A[0x2];
};
static_assert(sizeof(Struct_140e32b10_rec) == 0x2C, "Struct_140e32b10_rec layout");
}

namespace {
// Struct_140e32b10_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e32b10_out {
    char* owner;                        // 00  src: GUESS (medium)
    long long unk08;                    // 08
    int hitIndex;                          // 10  src: GUESS (low)
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140e32b10_out) == 0x18, "Struct_140e32b10_out layout");
}

namespace {
// Struct_140e32b10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e32b10_self {
    void* records;                        // 00  src: GUESS (medium)
    long long recordCount;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x78];
    unsigned char bufferFlags;  // 88  src: GUESS (low)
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
                Struct_140e32b10_rec* rec = (Struct_140e32b10_rec*)((char**)self->records)[mid];  // src: GUESS (medium)
                float recStart = rec->recStart;  // src: GUESS (medium)
                int lenA, lenB;
                if (qy >= recStart && (*(int*)rec >= 0
                                           ? (lenA = rec->height, lenB = rec->leading)
                                           : (lenA = rec->shortHeight, lenB = rec->shortLeading),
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
        char** arr = (char**)self->records;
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
                lenA = rec->shortHeight;
                lenB = rec->shortLeading;
            } else {
                lenA = rec->height;
                lenB = rec->leading;
            }
            if ((float)(lenA + lenB + recStart) <= qyEnd)
                break;
            if (query[0] >= (float)rec->startX) {
                int innerLen = flagHigh ? rec->width : *(int*)&rec->width;  // src: GUESS (medium)
                if ((float)(rec->startX + innerLen) > query[0]) {
                    bool r = (self->bufferFlags & 4) != 0;  // src: GUESS (low)
                    out->owner = (char*)self;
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
    out->owner = 0;
    *(long long*)&out->hitIndex = 0;
    ((char*)out)[0x18] = 0;
done:
    out->unk08 = 0;
    return outRecord;  // src: GUESS (low)
}
