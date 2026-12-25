// name: JPEGDecoder  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_1405a46b0
// JPEGDecoder -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/MemoryManager/JPEGDecoder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct JPEGDecoder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* vtable;                             // 00  // src: GUESS (confidence: high) +0x0 (old: unk00)
    unsigned char _pad_8[0x3480];
    uint8_t unk3488[256];                     // 3488  std::uint8_t [0x100]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk3588[4104];                    // 3588  std::uint8_t [0x1008]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk4590;                          // 4590  std::int32_t
    int32_t unk4594;                          // 4594  std::int32_t
    unsigned char _pad_4598[0x8];
    uint8_t unk45A0[24];                      // 45A0  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk45B8;                          // 45B8  std::int32_t
    unsigned char _pad_45BC[0x1C];
    uint64_t scanBuffer;                      // 45D8  std::uint64_t  // src: GUESS (confidence: high) +0x45D8 (old: unk45D8)
    uint64_t scanBufferEnd;                   // 45E0  std::uint64_t  // src: GUESS (confidence: high) +0x45E0 (old: unk45E0)
    unsigned char _pad_45E8[0x8];
    uint8_t unk45F0[40];                      // 45F0  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk4618;                          // 4618  std::int32_t
    unsigned char _pad_461C[0x1C];
    uint64_t inputStream;                     // 4638  std::uint64_t  // src: GUESS (confidence: high) +0x4638 (old: unk4638)
    uint64_t inputStreamEnd;                  // 4640  std::uint64_t  // src: GUESS (confidence: high) +0x4640 (old: unk4640)
    unsigned char _pad_4648[0x30];
    int32_t unk4678;                          // 4678  std::int32_t
    unsigned char _pad_467C[0x1C];
    uint64_t huffmanTable;                    // 4698  std::uint64_t  // src: GUESS (confidence: high) +0x4698 (old: unk4698)
    uint64_t huffmanTableEnd;                 // 46A0  std::uint64_t  // src: GUESS (confidence: high) +0x46A0 (old: unk46A0)
    unsigned char _pad_46A8[0x50];
    uint64_t outputBuffer;                    // 46F8  std::uint64_t  // src: GUESS (confidence: high) +0x46F8 (old: unk46F8)
    uint64_t outputBufferEnd;                 // 4700  std::uint64_t  // src: GUESS (confidence: high) +0x4700 (old: unk4700)
    unsigned char _pad_4708[0x18];
    uint64_t unk4720;                         // 4720  std::uint64_t
    uint8_t hasFrameHeader;                   // 4728  std::uint8_t  // src: GUESS (confidence: high) +0x4728 (old: unk4728)
    unsigned char _pad_4729[0x3];
    int32_t unk472C;                          // 472C  std::int32_t
    int32_t componentCount;                   // 4730  std::int32_t  // src: GUESS (confidence: high) +0x4730 (old: unk4730)
    int32_t restartInterval;                  // 4734  std::int32_t  // src: GUESS (confidence: high) +0x4734 (old: unk4734)
    int32_t scanComponentCount;               // 4738  std::int32_t  // src: GUESS (confidence: high) +0x4738 (old: unk4738)
    uint32_t imageWidth;                      // 473C  std::uint32_t  // src: GUESS (confidence: high) +0x473C (old: unk473C)
    uint32_t imageHeight;                     // 4740  std::uint32_t  // src: GUESS (confidence: high) +0x4740 (old: unk4740)
    int32_t unk4744;                          // 4744  std::int32_t
    int32_t unk4748;                          // 4748  std::int32_t
    int32_t unk474C;                          // 474C  std::int32_t
    unsigned char _pad_4750[0xC];
    int32_t mcusPerRestart;                   // 475C  std::int32_t  // src: GUESS (confidence: high) (read from the JPEG DRI marker, reloads the restart countdown while decoding)
    int32_t unk4760;                          // 4760  std::int32_t
    unsigned char _pad_4764[0x4];
    void* userData;                           // 4768  // src: GUESS (confidence: high) +0x4768 (old: unk4768)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int ReadHeader(unsigned int headerOnly /* src: GUESS (low) */); // sub_1405a2c10
    SKD_METHOD char stbi__get_marker();                 // sub_1405a3110
};

static_assert(sizeof(JPEGDecoder) == 0x4770, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, vtable) == 0x00, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk3488) == 0x3488, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk3588) == 0x3588, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4590) == 0x4590, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4594) == 0x4594, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk45A0) == 0x45A0, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk45B8) == 0x45B8, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, scanBuffer) == 0x45D8, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, scanBufferEnd) == 0x45E0, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk45F0) == 0x45F0, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4618) == 0x4618, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, inputStream) == 0x4638, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, inputStreamEnd) == 0x4640, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4678) == 0x4678, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, huffmanTable) == 0x4698, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, huffmanTableEnd) == 0x46A0, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, outputBuffer) == 0x46F8, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, outputBufferEnd) == 0x4700, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4720) == 0x4720, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, hasFrameHeader) == 0x4728, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk472C) == 0x472C, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, componentCount) == 0x4730, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, restartInterval) == 0x4734, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, scanComponentCount) == 0x4738, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, imageWidth) == 0x473C, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, imageHeight) == 0x4740, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4744) == 0x4744, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4748) == 0x4748, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk474C) == 0x474C, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, mcusPerRestart) == 0x475C, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4760) == 0x4760, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, userData) == 0x4768, "JPEGDecoder layout");
