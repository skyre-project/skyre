// GParagraph__CharactersIterator -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/GParagraph__CharactersIterator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GParagraph__CharactersIterator {
    SKD_METHOD long long* CharactersIterator(void* owner__p, long long n /* src: GUESS (medium) */); // sub_140e3af10
    SKD_METHOD uint16_t* GetRemainingTextPtr(unsigned long long* outRemaining); // sub_140e41390

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    int64_t unk08;                           // 08
    uint16_t unk10;                          // 10
    unsigned char _pad_12[0x6];
    int64_t rangeArray;                      // 18  // src: GUESS (confidence: medium) (set to the owner's range array, the one the iterator is built over)
    int64_t iteratorArray;                   // 20  // src: GUESS (confidence: medium) (filled by GetClampedIterator; holds the array whose count bounds the index)
    int64_t rangeIndex;                      // 28  // src: GUESS (confidence: medium) (entry whose start and length are tested against the position, then advanced)
    int64_t unk30;                           // 30
    int64_t textPosition;                    // 38  // src: GUESS (confidence: high) (start index; GetRemainingTextPtr adds it to the text and subtracts it from size)
};
static_assert(offsetof(GParagraph__CharactersIterator, textPosition) == 0x38, "GParagraph__CharactersIterator layout");
