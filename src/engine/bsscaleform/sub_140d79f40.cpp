// name: BSScaleform_HashStateTable  // src: GUESS (confidence: low) (xor-folds qwords at state+0x10 and table[2..10] then mixes with a shift-by-7)
// Xor-folds state+0x10 and table[2..10] (table = state+0x18), then mixes the result with a shift-by-7.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140d79f40_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d79f40_state {
    unsigned char _pad_0[0x10];
    unsigned long long seed;           // 10  src: GUESS (low)
    void* table;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d79f40_state) == 0x20, "Struct_140d79f40_state layout");
}

namespace {
// Struct_140d79f40_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d79f40_table {
    unsigned char _pad_0[0x10];
    unsigned long long wordFirst;           // 10  src: GUESS (low)
    unsigned long long wordSecond;           // 18  src: GUESS (low)
    unsigned long long wordThird;           // 20  src: GUESS (low)
    unsigned long long wordFourth;           // 28  src: GUESS (low)
    unsigned long long wordFifth;           // 30  src: GUESS (low)
    unsigned long long wordSixth;           // 38  src: GUESS (low)
    unsigned long long wordSeventh;           // 40  src: GUESS (low)
    unsigned long long wordEighth;           // 48  src: GUESS (low)
    unsigned long long wordNinth;           // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140d79f40_table) == 0x58, "Struct_140d79f40_table layout");
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140d79f40(long long ctx /* src: GUESS (low) */, Struct_140d79f40_state* state /* src: GUESS (medium) */) {
    Struct_140d79f40_table* table = (Struct_140d79f40_table*)state->table;  // src: GUESS (medium)
    unsigned long long wordNinth = table->wordNinth;  // src: GUESS (medium)
    unsigned long long wordEighth = table->wordEighth;  // src: GUESS (medium)
    unsigned long long wordSeventh = table->wordSeventh;  // src: GUESS (medium)
    unsigned long long wordSixth = table->wordSixth;  // src: GUESS (medium)
    unsigned long long wordFifth = table->wordFifth;  // src: GUESS (medium)
    unsigned long long wordFourth = table->wordFourth;  // src: GUESS (medium)
    unsigned long long wordThird = table->wordThird;  // src: GUESS (medium)
    unsigned long long wordSecond = table->wordSecond;  // src: GUESS (medium)
    unsigned long long wordFirst = table->wordFirst;  // src: GUESS (medium)
    unsigned long long seed = state->seed;  // src: GUESS (medium)
    u64 folded = seed ^ wordFirst ^ wordSecond ^ wordThird ^ wordFourth ^ wordFifth ^ wordSixth ^ wordSeventh ^ wordEighth ^ wordNinth;  // src: GUESS (medium)
    u64 result = seed ^ (folded >> 7);  // src: GUESS (medium)
    result ^= wordFirst;
    result ^= wordSecond;
    result ^= wordThird;
    result ^= wordFourth;
    result ^= wordFifth;
    result ^= wordSixth;
    result ^= wordSeventh;
    result ^= wordEighth;
    result ^= wordNinth;
    return result;
}
