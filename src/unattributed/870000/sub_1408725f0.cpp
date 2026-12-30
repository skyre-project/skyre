// name: RemoveMatchingKeyEntry  // src: GUESS (confidence: medium) (linear scan compares a 64-bit key at element+8 of 16-byte entries, then shifts the tail down and dec)
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1408725f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408725f0_unk00_el {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1408725f0_unk00_el) == 0x10, "Struct_1408725f0_unk00_el layout");
}

namespace {
// Struct_1408725f0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408725f0_array {
    Struct_1408725f0_unk00_el* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408725f0_array) == 0x18, "Struct_1408725f0_array layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_1408725f0(Struct_1408725f0_array* array /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    unsigned int entryCount = array->entryCount;  // src: GUESS (medium)
    unsigned int* entryCountPtr = &array->entryCount;  // src: GUESS (medium)
    unsigned int scanIdx = 0;  // src: GUESS (medium)
    unsigned int matchIdx = 0xFFFFFFFF;  // src: GUESS (medium) (0xFFFFFFFF = not found)
    if (entryCount) {
        while (matchIdx == 0xFFFFFFFF) {
            matchIdx = scanIdx;
            unsigned int curIdx = scanIdx++;  // src: GUESS (medium)
            if (*key != array->entries[(unsigned long long)curIdx].unk08)
                matchIdx = 0xFFFFFFFF;
            if (scanIdx >= entryCount) {
                if (matchIdx == 0xFFFFFFFF)
                    return false;
                break;
            }
        }
        char* entries = (char*)array->entries;  // src: GUESS (medium)
        if (entryCount == 1) {
            if (entries)
                *entryCountPtr = 0;
        } else {
            // Remove the matched 16-byte element by shifting the tail down.
            BSTArrayBase_MoveItems(entryCountPtr, entries, matchIdx, matchIdx + 1, entryCount - matchIdx - 1, 0x10);
            --*entryCountPtr;
        }
    }
    return matchIdx != 0xFFFFFFFF;
}
