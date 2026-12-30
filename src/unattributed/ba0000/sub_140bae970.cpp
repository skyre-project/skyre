// name: SwapRecordEndianness  // src: GUESS (confidence: low) (byte-swaps 4-byte groups b0<->b3, b1<->b2 across record array at +0x70, looks like an endian convers)
#include "types/Struct_140bab130.h"
#include "skd_ints.h"

namespace {
// Struct_140bae970_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bae970_entry {
    unsigned char firstByte;                // 00  src: GUESS (low)
    unsigned char secondByte;                // 01  src: GUESS (low)
    unsigned char thirdByte;                // 02  src: GUESS (low)
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140bae970_entry) == 0x8, "Struct_140bae970_entry layout");
}
extern "C" void sub_140baeaa0(void**, unsigned char*, unsigned char*, bool, unsigned char*, unsigned char*);  // a pointer (was int: truncated, 2026-11-12)

// sub_140bae970: byte-shuffle pass over record array at +0x70 (count = +0x78 / +0x4A), sets +0x160 = 0x103
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140bae970(void** ctx /* src: GUESS (low) */, Struct_140bab130* self /* src: GUESS (medium) */) {
    unsigned char tmpOutB;  // src: GUESS (low)
    unsigned char tmpOutA;  // src: GUESS (low)
    sub_140baeaa0(ctx, &self->unkA0[0], &self->unk140[0], true, &tmpOutA, &tmpOutB);
    unsigned int stride = self->unk4A;  // src: GUESS (medium)
    unsigned int resultIdx = self->unk78 / (int)stride;  // src: GUESS (medium)
    self->unk160 = 0x103;
    if ((int)resultIdx > 0) {
        long long recOffset = 0;  // src: GUESS (medium)
        s64 recStride = stride;  // src: GUESS (medium)
        unsigned int remaining = resultIdx;  // src: GUESS (medium)
        do {
            unsigned char* rec = recOffset + (unsigned char*)self->unk70;  // src: GUESS (medium)
            unsigned char* entries = rec + 0x20;  // src: GUESS (medium)
            unsigned char tailFirst = rec[0x18];  // src: GUESS (low)
            rec[0x18] = rec[0x1B];
            unsigned char b1A = rec[0x1A];  // src: GUESS (low)
            rec[0x1B] = tailFirst;
            unsigned char tailSecond = rec[0x19];  // src: GUESS (low)
            rec[0x19] = b1A;
            rec[0x1A] = tailSecond;
            unsigned char firstByte = *rec;  // src: GUESS (low)
            *rec = rec[3];
            unsigned char thirdByte = rec[2];  // src: GUESS (low)
            rec[3] = firstByte;
            unsigned char secondByte = rec[1];  // src: GUESS (low)
            rec[1] = thirdByte;
            rec[2] = secondByte;
            unsigned char fourthByte = rec[4];  // src: GUESS (low)
            rec[4] = rec[7];
            unsigned char sixthByte = rec[6];  // src: GUESS (low)
            rec[7] = fourthByte;
            unsigned char fifthByte = rec[5];  // src: GUESS (low)
            rec[5] = sixthByte;
            resultIdx = 0;
            for (rec[6] = fifthByte; (int)resultIdx < 2 * self->unk48;) {
                s64 idx = (int)resultIdx;  // src: GUESS (low)
                resultIdx = resultIdx + 1;
                unsigned char tmp = entries[4 * idx];  // src: GUESS (low)
                Struct_140bae970_entry* entry = (Struct_140bae970_entry*)&entries[4 * idx];  // src: GUESS (low)
                entry->firstByte = entry->unk03;
                unsigned char lo = entry->thirdByte;  // src: GUESS (low)
                entry->unk03 = tmp;
                unsigned char tmp2 = entry->secondByte;  // src: GUESS (low)
                entry->secondByte = lo;
                entry->thirdByte = tmp2;
            }
            recOffset += recStride;
            --remaining;
        } while (remaining);
    }
    return resultIdx;  // src: GUESS (low)
}
