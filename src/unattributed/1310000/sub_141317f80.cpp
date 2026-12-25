// name: FixedRecordArray_PushBack  // src: GUESS (confidence: medium) (increments count at +0 with 0xEE capacity check, copies 16-byte record into slot, ignores pushes whe)
#include "skd_ints.h"
// sub_141317f80 -- push_back into a fixed-capacity (0xEE) array of 16-byte {key, value} records: count at +0,
// records from +8. Full arrays ignore the push. Returns the scaled index register like retail (unused by callers).

namespace {
struct Rec {
    unsigned long long key;  // src: GUESS (medium)
    unsigned long long value;  // src: GUESS (medium)
};
}

extern "C" unsigned long long sub_141317f80(u64* array /* src: GUESS (medium) */, const Rec* record /* src: GUESS (medium) */) {
    unsigned long long n = *array + 1;
    if (n <= 0xEE) {
        n *= 2;
        *(Rec*)&(array)[n - 1] = *record;
        ++*array;
    }
    return n;
}
