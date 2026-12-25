// name: hkbRealVariableSequencedData::update  // src: LE_MAP (matched by vtable slot 0x3 of hkbRealVariableSequencedData; the Fallout 4 name agrees)
// sub_140b1b060: interpolates the keyed value at a local time, moving a forward-only cursor through the key list, and writes it into the character's float variable whose id is translated through the symbol maps.
#include "types/hkbRealVariableSequencedData.h"
#include <cstddef>

namespace {
// Struct_140b1b060_key: one (time, value) pair of the sequence; src: SHAPE (class not known)
struct Struct_140b1b060_key {
    float time;                         // 00  // src: GUESS (confidence: high) (compared with the local time)
    float value;                        // 04  // src: GUESS (confidence: high) (interpolated)
};
static_assert(sizeof(Struct_140b1b060_key) == 0x8, "Struct_140b1b060_key layout");

// Struct_140b1b060_sequence: the fields this function uses of the sequenced-data object; src: SHAPE (class not known)
struct Struct_140b1b060_sequence {
    unsigned char _pad_0[0x10];
    Struct_140b1b060_key* keys;         // 10  // src: GUESS (confidence: high) (array of keys, 8 bytes each)
    int keyCount;                       // 18  // src: GUESS (confidence: high) (number of keys)
    unsigned char _pad_1C[0x4];
    int variableId;  // 20  // src: GUESS (confidence: medium) (id translated into the character's variable table)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140b1b060_sequence) == 0x28, "Struct_140b1b060_sequence layout");
static_assert(offsetof(Struct_140b1b060_sequence, keys) == 0x10, "keys offset");
static_assert(offsetof(Struct_140b1b060_sequence, keyCount) == 0x18, "keyCount offset");
static_assert(offsetof(Struct_140b1b060_sequence, variableId) == 0x20, "variableId offset");

// Struct_140b1b060_values: the float table of character variables; src: SHAPE (class not known)
struct Struct_140b1b060_values {
    unsigned char _pad_0[0x10];
    float* values;  // 10  // src: GUESS (confidence: high) (one float per variable)
};
static_assert(sizeof(Struct_140b1b060_values) == 0x18, "Struct_140b1b060_values layout");

// Struct_140b1b060_character: the fields this function uses of the character; src: SHAPE (class not known)
struct Struct_140b1b060_character {
    unsigned char _pad_0[0xC8];
    void* symbolIdMap;  // C8  // src: GUESS (confidence: medium) (the character's symbol id map)
    unsigned char _pad_D0[0x8];
    Struct_140b1b060_values* variableValues;  // D8  // src: GUESS (confidence: medium) (the variable values)
};
static_assert(sizeof(Struct_140b1b060_character) == 0xE0, "Struct_140b1b060_character layout");

// Struct_140b1b060_owner: the fields this function uses of the object the context points at; src: SHAPE (class not known)
struct Struct_140b1b060_owner {
    unsigned char _pad_0[0x58];
    Struct_140b1b060_character* character;  // 58  // src: GUESS (confidence: medium) (the character that runs the behaviour)
};
static_assert(sizeof(Struct_140b1b060_owner) == 0x60, "Struct_140b1b060_owner layout");

// Struct_140b1b060_context: the context the update gets; src: SHAPE (class not known)
struct Struct_140b1b060_context {
    Struct_140b1b060_owner* owner;  // 00  // src: GUESS (confidence: low) (the object that holds the character)
};
static_assert(sizeof(Struct_140b1b060_context) == 0x8, "Struct_140b1b060_context layout");
}

// Opaque_140b1b060_localMap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b1b060_localMap;

extern "C" int hkbSymbolIdMap_translateId(void* a, void* b, int c);  // 140af0420: hkbSymbolIdMap::translateId  // src: GUESS (confidence: medium) (from one map's own number by way of the external one to the other's)

extern "C" void sub_140b1b060(hkbRealVariableSequencedData* self /* src: GUESS (high) */,
                              void* sequence /* src: GUESS (high) (unused by retail) */,
                              Struct_140b1b060_context* context /* src: GUESS (high) */,
                              float localTime /* src: GUESS (high) */,
                              int unusedA5 /* src: GUESS (high) (passed by the caller, never read) */,
                              Opaque_140b1b060_localMap* localMap /* src: GUESS (high) */,
                              int* cursor /* src: GUESS (high) (index of the first key after the local time, only moves forward) */) {
    (void)sequence;
    (void)unusedA5;

    const int keyCount = self->samples.size;
    if (keyCount == 0)
        return;

    // Move the cursor forward past every key whose time has been reached.
    if (*cursor < keyCount) {
        int i;
        do {
            i = *cursor;
            if (localTime < (*(Struct_140b1b060_key**)&self->samples.data)[i].time)
                break;
            *cursor = i + 1;
        } while (i + 1 < keyCount);
    }

    // Value at the local time: held before the first key, held after the last, interpolated between.
    const int index = *cursor;
    float value;
    if (index == 0) {
        value = (*(Struct_140b1b060_key**)&self->samples.data)[0].value;
    } else if (index == keyCount) {
        value = (*(Struct_140b1b060_key**)&self->samples.data)[keyCount - 1].value;
    } else {
        const Struct_140b1b060_key* keys = (Struct_140b1b060_key*)self->samples.data;
        const Struct_140b1b060_key& before = keys[index - 1];
        const Struct_140b1b060_key& after = keys[index];
        const float t = (localTime - before.time) / (after.time - before.time);
        value = (1.0f - t) * before.value + t * after.value;
    }

    // Write it into the character's variable, found through the symbol maps.
    const int variableIndex = hkbSymbolIdMap_translateId(localMap, context->owner->character->symbolIdMap, self->variableIndex);
    if (variableIndex != -1)
        context->owner->character->variableValues->values[variableIndex] = value;
}
