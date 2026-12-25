// name: SortMergedPoints  // src: GUESS (confidence: low) (sorts up to four records by a number and a distance)
// Sorts the records so that the smallest key comes first; of two with the same key, the shorter vector.
#include <stddef.h>
#include "havok_simd.h"

namespace {
struct Key {  // what a record points to
    unsigned char unk00[0x10];          // 00
    __m128 offset;                      // 10
    unsigned char unk20[0x10];          // 20
    int order;                          // 30
};
struct Record {
    void* unk00;                        // 00
    const Key* key;                     // 08
    void* unk10;                        // 10
};
struct Records {
    Record items[4];                    // 00
    int size;                           // 60
};
static_assert(offsetof(Key, order) == 0x30 && sizeof(Record) == 0x18 && offsetof(Records, size) == 0x60, "Records layout");

__forceinline float LengthSquared(const Key* key) {
    volatile float length = hksimd::Dot3(key->offset, key->offset);
    return length;
}
__forceinline bool ComesLater(const Key* a, const Key* b) {
    if (a->order != b->order) return a->order > b->order;
    return LengthSquared(a) >= LengthSquared(b);
}
}  // namespace

extern "C" void sub_140c2e170(Records* records) {
    for (int i = 0; i < records->size - 1; ++i) {
        for (int j = i + 1; j < records->size; ++j) {
            Record& a = records->items[i];
            Record& b = records->items[j];
            if (!ComesLater(a.key, b.key)) continue;
            const Record moved = a;
            a = b;
            b = moved;
        }
    }
}
