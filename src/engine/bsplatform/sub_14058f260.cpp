// name: BSScatterTable::CheckLoadFactor  // src: GUESS (confidence: medium) (computes count/capacity load factor vs threshold at offset 0, then grows and rehashes)
// sub_14058f260: float load-factor check on container a1; grow via sub_14058f890 then tail-call sub_14058fb30 when over threshold.
#include "types/Struct_14058f260.h"
extern "C" unsigned long long NameSet_SetBucketCount(void* self, unsigned long long n);  // 14058f890
extern "C" long long BSTStringHashSet_Rehash(void* self);  // 14058fb30

namespace {
// a 64-bit count as float; values with the top bit set are read back as negative, so 2^64 is added again
float UnsignedCountToFloat_14058f260(long long value) {
    float result = (float)value;
    if (value < 0)
        result = result + 1.8446744e19f;
    return result;
}
}

// body: MUDCRAB (std/StdElement58f260.cpp)
extern "C" long long sub_14058f260(Struct_14058f260* self /* src: GUESS (medium) */) {
    long long count = self->unk10;  // src: GUESS (medium)
    long long capacity = self->unk38;  // src: GUESS (medium)
    float load = UnsignedCountToFloat_14058f260(count) / UnsignedCountToFloat_14058f260(capacity);
    // Grow when load factor (count / capacity) exceeds the threshold stored at offset 0.
    if (load > self->unk00) {
        if ((unsigned long long)capacity < 0x200) {
            NameSet_SetBucketCount(self, 8 * capacity);
            return BSTStringHashSet_Rehash(self);
        }
        if ((unsigned long long)capacity < 0xFFFFFFFFFFFFFFFULL) {
            NameSet_SetBucketCount(self, capacity * 2);
            return BSTStringHashSet_Rehash(self);
        }
        NameSet_SetBucketCount(self, capacity);
        return BSTStringHashSet_Rehash(self);
    }
    return count;  // src: GUESS (low)
}
