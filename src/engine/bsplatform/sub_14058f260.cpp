// name: BSScatterTable::CheckLoadFactor  // src: GUESS (confidence: medium) (computes count/capacity load factor vs threshold at offset 0, then grows and rehashes)
// sub_14058f260: float load-factor check on container a1; grow via sub_14058f890 then tail-call sub_14058fb30 when over threshold.
#include "types/Struct_14058f260.h"
extern "C" unsigned long long NameSet_SetBucketCount(void* a1, unsigned long long n);  // 14058f890
extern "C" long long BSTStringHashSet_Rehash(void* a1);  // 14058fb30

extern "C" long long sub_14058f260(Struct_14058f260* self /* src: GUESS (medium) */) {
    long long count = self->unk10;  // src: GUESS (medium)
    long long capacity = self->unk38;  // src: GUESS (medium)
    float countF = count;  // src: GUESS (low)
    if (count < 0)
        countF = countF + 1.8446744e19f;  // unsigned wrap fixup for large values
    float capacityF = capacity;  // src: GUESS (low)
    if (capacity < 0)
        capacityF = capacityF + 1.8446744e19f;  // unsigned wrap fixup for large values
    // Grow when load factor (count / capacity) exceeds the threshold stored at offset 0.
    if ((float)(countF / capacityF) > *(float*)self) {
        if ((unsigned long long)capacity < 0x200) {
            NameSet_SetBucketCount(self, 8 * capacity);
            return BSTStringHashSet_Rehash(self);
        } else {
            if ((unsigned long long)capacity < 0xFFFFFFFFFFFFFFFULL)
                capacity *= 2;
            NameSet_SetBucketCount(self, capacity);
            return BSTStringHashSet_Rehash(self);
        }
    }
    return count;  // src: GUESS (low)
}
