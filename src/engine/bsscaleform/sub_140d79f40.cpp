// name: BSScaleform_HashStateTable  // src: GUESS (confidence: low) (xor-folds qwords at state+0x10 and table[2..10] then mixes with a shift-by-7)
// Xor-folds state+0x10 and table[2..10] (table = state+0x18), then mixes the result with a shift-by-7.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140d79f40_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d79f40_state {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140d79f40_state) == 0x20, "Struct_140d79f40_state layout");
}

namespace {
// Struct_140d79f40_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d79f40_table {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
};
static_assert(sizeof(Struct_140d79f40_table) == 0x58, "Struct_140d79f40_table layout");
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140d79f40(long long ctx /* src: GUESS (low) */, Struct_140d79f40_state* state /* src: GUESS (medium) */) {
    Struct_140d79f40_table* table = (Struct_140d79f40_table*)state->unk18;  // src: GUESS (medium)
    unsigned long long wordNinth = table->unk50;  // src: GUESS (medium)
    unsigned long long wordEighth = table->unk48;  // src: GUESS (medium)
    unsigned long long wordSeventh = table->unk40;  // src: GUESS (medium)
    unsigned long long wordSixth = table->unk38;  // src: GUESS (medium)
    unsigned long long wordFifth = table->unk30;  // src: GUESS (medium)
    unsigned long long wordFourth = table->unk28;  // src: GUESS (medium)
    unsigned long long wordThird = table->unk20;  // src: GUESS (medium)
    unsigned long long wordSecond = table->unk18;  // src: GUESS (medium)
    unsigned long long wordFirst = table->unk10;  // src: GUESS (medium)
    unsigned long long seed = state->unk10;  // src: GUESS (medium)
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
