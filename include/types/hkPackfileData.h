// hkPackfileData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct hkPackfileData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char __vftable[0x1];                     // 00  void*
    unsigned char _pad_1[0x7];
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    uint32_t unk28;                           // 28
    uint32_t unk2C;                           // 2C
    unsigned char unk30[0x18];                // 30
    void* classNameRegistry;                  // 48  // src: GUESS (confidence: medium) (counted reference to the class name registry)
    uint32_t unk50;                           // 50
    unsigned char _pad_54[0x4];
    uint64_t memoryBlocks;                    // 58  // src: GUESS (confidence: medium) (array reported to the statistics as memory)
    uint32_t memoryBlockCount;                // 60  // src: GUESS (confidence: medium) (count of the array reported as memory)
    uint32_t memoryBlockCapacity;             // 64  // src: GUESS (confidence: medium) (capacity with flags of the array reported as memory)
    uint64_t chunks;                          // 68  // src: GUESS (confidence: medium) (array reported to the statistics as chunks)
    uint32_t chunkCount;                      // 70  // src: GUESS (confidence: medium) (count of the array reported as chunks)
    uint32_t chunkCapacity;                   // 74  // src: GUESS (confidence: medium) (capacity with flags of the array reported as chunks)
    uint64_t exports;                         // 78  // src: GUESS (confidence: medium) (array reported as exports, symbol names with objects)
    uint32_t exportCount;                     // 80  // src: GUESS (confidence: medium) (count of the array reported as exports)
    uint32_t exportCapacity;                  // 84  // src: GUESS (confidence: medium) (capacity with flags of the array reported as exports)
    uint64_t imports;                         // 88  // src: GUESS (confidence: medium) (array reported to the statistics as imports)
    uint32_t importCount;                     // 90  // src: GUESS (confidence: medium) (count of the array reported as imports)
    uint32_t importCapacity;                  // 94  // src: GUESS (confidence: medium) (capacity with flags of the array reported as imports)
};

static_assert(sizeof(hkPackfileData) == 0x98, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk08) == 0x08, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk10) == 0x10, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk18) == 0x18, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk20) == 0x20, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk28) == 0x28, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk2C) == 0x2C, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk30) == 0x30, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, classNameRegistry) == 0x48, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk50) == 0x50, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, memoryBlocks) == 0x58, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, memoryBlockCount) == 0x60, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, memoryBlockCapacity) == 0x64, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, chunks) == 0x68, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, chunkCount) == 0x70, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, chunkCapacity) == 0x74, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, exports) == 0x78, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, exportCount) == 0x80, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, exportCapacity) == 0x84, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, imports) == 0x88, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, importCount) == 0x90, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, importCapacity) == 0x94, "hkPackfileData layout");
