// name: LocalizedStringTable  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140211980
// LocalizedStringTable -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/LocalizedStringTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_14020e730;  // classhdr: method type
struct LocalizedStringTable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x8];
    void* stringData;                         // 08  // src: GUESS (confidence: high) (in-memory block of length-prefixed strings read by offset in ResolveID)
    uint32_t stringDataSize;                  // 10  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (data size read from the file header and used to allocate the string block)
    uint32_t count;                           // 14  std::uint32_t  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    void* entries;                            // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    void* streamLock;                         // 20  // src: GUESS (confidence: high) (spin lock held while ResolveID seeks and reads the stream)
    uint8_t filePath[8];                      // 28  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (string that receives the built strings file path)
    uint32_t dataSize;                        // 30  std::uint32_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void sub_140211cf0(int key /* src: GUESS (low) */, char** outStr /* src: GUESS (medium) */); // sub_140211cf0
    SKD_METHOD Struct_14020e730* Construct_14020e730(const char* name /* src: GUESS (high) */, const char* ext /* src: GUESS (high) */, unsigned char cache /* src: GUESS (high) */, int index /* src: GUESS (high) */); // sub_14020e730
};

static_assert(sizeof(LocalizedStringTable) == 0x38, "LocalizedStringTable layout");
static_assert(offsetof(LocalizedStringTable, stringData) == 0x08, "LocalizedStringTable layout");
static_assert(offsetof(LocalizedStringTable, stringDataSize) == 0x10, "LocalizedStringTable layout");
static_assert(offsetof(LocalizedStringTable, count) == 0x14, "LocalizedStringTable layout");
static_assert(offsetof(LocalizedStringTable, entries) == 0x18, "LocalizedStringTable layout");
static_assert(offsetof(LocalizedStringTable, streamLock) == 0x20, "LocalizedStringTable layout");
static_assert(offsetof(LocalizedStringTable, filePath) == 0x28, "LocalizedStringTable layout");
static_assert(offsetof(LocalizedStringTable, dataSize) == 0x30, "LocalizedStringTable layout");
