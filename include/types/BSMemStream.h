// BSMemStream -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsinput/BSMemStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSMemStream {
    SKD_METHOD void* Construct_140d701e0(unsigned int cap); // sub_140d701e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* vtbl;                              // 00  // src: GUESS (confidence: high) (constructor stores the class virtual table here)
    uint64_t unk08;                          // 08
    uint8_t unk10;                           // 10
    unsigned char _pad_11[0x7];
    void* secondaryVtbl;                     // 18  // src: GUESS (confidence: medium) (constructor stores a second virtual table here)
    uint32_t unk20;                          // 20
    uint8_t unk24;                           // 24
    uint8_t unk25;                           // 25
    uint8_t unk26;                           // 26
    unsigned char _pad_27[0x1];
    void* buffer;                            // 28  // src: GUESS (confidence: medium) (constructor points it at the inline storage and empties that string)
    uint32_t unk30;                          // 30
    uint8_t unk34;                           // 34
    unsigned char _pad_35[0x3];
    uint64_t capacity;                       // 38  // src: GUESS (confidence: medium) (constructor stores its capacity argument here)
    unsigned char _pad_40[0x1C];
    unsigned char inlineBuffer[0x8];         // 5C  // src: GUESS (confidence: medium) (storage inside the object that the buffer pointer is set to)
};
static_assert(offsetof(BSMemStream, inlineBuffer) == 0x5C, "BSMemStream layout");
