// Struct_140d271d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 24 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d271d0 {
    unsigned char _pad_0[0x18];
    uint8_t unk18;                            // 18
    unsigned char _pad_19[0x7];
    void* unk20;                              // 20
    uint8_t unusedBits;                       // 28  // src: GUESS (confidence: medium) (rest of the last read byte, kept for the next bit read)
    uint8_t unusedBitCount;                   // 29  // src: GUESS (confidence: medium) (number of bits left over; reset before each byte aligned read)
    unsigned char _pad_2A[0x1E];
    uint32_t openTagCount;                    // 48  // src: GUESS (confidence: medium) (index of next tag end position, goes up when a tag opens)
    uint32_t bufferPosition;                  // 4C  // src: GUESS (confidence: medium) (read index into the buffer, advanced by the bytes read)
    int32_t bufferedSize;                     // 50  // src: GUESS (confidence: medium) (bytes in the buffer; minus the read index gives bytes left)
    int32_t filePosition;                     // 54  // src: GUESS (confidence: medium) (position asked from the file, grows by the bytes loaded)
    char unk58;                               // 58
    unsigned char _pad_59[0x7];
    void* buffer;                             // 60  // src: GUESS (confidence: medium) (bytes are read from it at the read index)
    int32_t bufferSize;                       // 68  // src: GUESS (confidence: medium) (size of the buffer, limits how much is loaded into it)
    unsigned char _pad_6C[0x204];
    uint32_t unk270;                          // 270
    uint32_t fileEndPosition;                 // 274  // src: GUESS (confidence: medium) (start plus file length, compared with the current read position)
    uint32_t unk278;                          // 278
    unsigned char _pad_27C[0x4];
    uint32_t unk280;                          // 280
    uint32_t unk284;                          // 284
    unsigned char _pad_288[0x10];
    float unk298;                             // 298
    uint32_t unk29C;                          // 29C
    uint32_t fileFlags;                       // 2A0  // src: GUESS (confidence: medium) (bits set from the file signature: compressed, own format)
    unsigned char _pad_2A4[0x4];
};

static_assert(sizeof(Struct_140d271d0) == 0x2A8, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk18) == 0x18, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk20) == 0x20, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unusedBits) == 0x28, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unusedBitCount) == 0x29, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, openTagCount) == 0x48, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, bufferPosition) == 0x4C, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, bufferedSize) == 0x50, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, filePosition) == 0x54, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk58) == 0x58, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, buffer) == 0x60, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, bufferSize) == 0x68, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk270) == 0x270, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, fileEndPosition) == 0x274, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk278) == 0x278, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk280) == 0x280, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk284) == 0x284, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk298) == 0x298, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk29C) == 0x29C, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, fileFlags) == 0x2A0, "Struct_140d271d0 layout");
