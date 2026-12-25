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
extern "C" long long sub_140d79f40(long long ctx /* src: GUESS (low) */, Struct_140d79f40_state* state /* src: GUESS (medium) */) {
    Struct_140d79f40_table* table = (Struct_140d79f40_table*)state->unk18;  // src: GUESS (medium)
    unsigned long long w10 = table->unk50;  // src: GUESS (medium)
    unsigned long long w9 = table->unk48;  // src: GUESS (medium)
    unsigned long long w8 = table->unk40;  // src: GUESS (medium)
    unsigned long long w7 = table->unk38;  // src: GUESS (medium)
    unsigned long long w6 = table->unk30;  // src: GUESS (medium)
    unsigned long long w5 = table->unk28;  // src: GUESS (medium)
    unsigned long long w4 = table->unk20;  // src: GUESS (medium)
    unsigned long long w3 = table->unk18;  // src: GUESS (medium)
    unsigned long long w2 = table->unk10;  // src: GUESS (medium)
    unsigned long long seed = state->unk10;  // src: GUESS (medium)
    u64 folded = seed ^ w2 ^ w3 ^ w4 ^ w5 ^ w6 ^ w7 ^ w8 ^ w9 ^ w10;  // src: GUESS (medium)
    u64 result = seed ^ (folded >> 7);  // src: GUESS (medium)
    result ^= w2;
    result ^= w3;
    result ^= w4;
    result ^= w5;
    result ^= w6;
    result ^= w7;
    result ^= w8;
    result ^= w9;
    result ^= w10;
    return result;
}
