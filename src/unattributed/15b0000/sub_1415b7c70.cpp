// name: LZ4HC_setExternalDict  // src: GUESS (confidence: high) (indexes the end of the old text, makes it the dictionary and starts at the new text; sub_1415b7f50 calls it)
// Goes on with text at a new address: what came before becomes the dictionary.
#include <stdint.h>

namespace {
struct Lz4HcState {  // names src: GUESS (high) (as the algorithm uses them)
    uint32_t hashTable[0x8000];         // 00000
    uint16_t chainTable[0x10000];       // 20000
    const uint8_t* end;                 // 40000
    const uint8_t* base;                // 40008
    const uint8_t* dictBase;            // 40010
    uint8_t* inputBuffer;               // 40018
    uint32_t dictLimit;                 // 40020
    uint32_t lowLimit;                  // 40024
    uint32_t nextToUpdate;              // 40028
};
static_assert(sizeof(Lz4HcState) == 0x40030, "LZ4 state layout");

__forceinline uint32_t Hash(const uint8_t* text) { return (*(const uint32_t*)text * 2654435761u) >> 17; }

// Puts every position before "text" into the hash table and links it to the one with the same hash before it.
__forceinline void Insert(Lz4HcState* state, const uint8_t* text) {
    const uint8_t* base = state->base;
    const uint32_t target = (uint32_t)(text - base);
    for (uint32_t position = state->nextToUpdate; position < target; ++position) {
        uint32_t& last = state->hashTable[Hash(base + position)];
        const uint32_t distance = position - last;
        state->chainTable[(uint16_t)position] = distance > 0xFFFF ? 0xFFFF : distance;
        last = position;
    }
    state->nextToUpdate = target;
}
}

extern "C" void sub_1415b7c70(Lz4HcState* state, const uint8_t* newBlock) {
    if (state->end >= state->base + 4)
        Insert(state, state->end - 3);
    state->lowLimit = state->dictLimit;
    state->dictLimit = state->end - state->base;
    state->dictBase = state->base;
    state->base = newBlock - state->dictLimit;
    state->end = newBlock;
    state->nextToUpdate = state->dictLimit;
}
