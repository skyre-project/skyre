// BSLog -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSLog.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSLog {
    SKD_METHOD signed int CycleLog();                   // sub_140ff9f50
    SKD_METHOD char WriteEntry(const char* msg /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_140ffa1a0
    SKD_METHOD char WriteData(char* input /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */, bool commit /* src: GUESS (medium) */); // sub_140ffa3f0
    SKD_METHOD bool FlushBufferToFile(unsigned int n /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */); // sub_140ffa5d0
    SKD_METHOD unsigned long long GetBufferFreeSpace(); // sub_140ffa6f0

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    void* unk00;                              // 00
    void* unk08;                              // 08
    char unk10;                               // 10
    unsigned char _pad_11[0x3];
    uint32_t unk14;                           // 14  std::uint32_t
    uint8_t unk18[8];                         // 18  std::uint8_t [0x8]
    void* buffer;                             // 20  // src: GUESS (confidence: medium) (start of the ring buffer, freed on close)
    uint32_t bufferSizeC;                     // 28  std::uint32_t  // src: FO4_PDB (confidence: medium) BSLog::uiBufferSizeC (old: unk28)
    unsigned char _pad_2C[0x4];
    void* writePosition;                      // 30  // src: GUESS (confidence: medium) (place in the buffer where new text is copied)
    void* readPosition;                       // 38  // src: GUESS (confidence: medium) (place of the oldest text not yet written out)
    char unk40;                               // 40
    char isOpen;                              // 41  // src: GUESS (confidence: medium) (entries are only written while set)
    unsigned char _pad_42[0x6];
    uint32_t logFile;                         // 48  std::uint32_t  // src: GUESS (confidence: medium) (file that the text is written to)
    unsigned char _pad_4C[0x4];
};
static_assert(offsetof(BSLog, unk00) == 0x00, "BSLog layout");
static_assert(offsetof(BSLog, unk08) == 0x08, "BSLog layout");
static_assert(offsetof(BSLog, unk10) == 0x10, "BSLog layout");
static_assert(offsetof(BSLog, unk14) == 0x14, "BSLog layout");
static_assert(offsetof(BSLog, unk18) == 0x18, "BSLog layout");
static_assert(offsetof(BSLog, buffer) == 0x20, "BSLog layout");
static_assert(offsetof(BSLog, bufferSizeC) == 0x28, "BSLog layout");
static_assert(offsetof(BSLog, writePosition) == 0x30, "BSLog layout");
static_assert(offsetof(BSLog, readPosition) == 0x38, "BSLog layout");
static_assert(offsetof(BSLog, unk40) == 0x40, "BSLog layout");
static_assert(offsetof(BSLog, isOpen) == 0x41, "BSLog layout");
static_assert(offsetof(BSLog, logFile) == 0x48, "BSLog layout");
