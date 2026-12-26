// name: JpegDecodeState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415da820
// JpegDecodeState -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct JpegDecodeState {
    void* vtable;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x3480];
    uint8_t dequantTables[256];               // 3488  std::uint8_t [0x100]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (64-entry table picked by the component's tq and given to DequantizeBlock64)
    uint8_t fastAcTables[4120];               // 3588  std::uint8_t [0x1018]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (marker parser fills a 512-entry fast AC lookup per Huffman table here)
    uint8_t components[56];                   // 45A0  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (walked as the array of JpegComp records, one per image component)
    void* unk45D8;                            // 45D8
    void* unk45E0;                            // 45E0
    unsigned char _pad_45E8[0x50];
    void* unk4638;                            // 4638
    void* unk4640;                            // 4640
    unsigned char _pad_4648[0x50];
    void* unk4698;                            // 4698
    void* unk46A0;                            // 46A0
    unsigned char _pad_46A8[0x50];
    void* unk46F8;                            // 46F8
    void* unk4700;                            // 4700
    unsigned char _pad_4708[0x20];
    uint8_t headerParsed;                     // 4728  std::uint8_t  // src: GUESS (confidence: medium) +0x4728 (old: unk4728)
    unsigned char _pad_4729[0x7];
    uint32_t imageWidth;                      // 4730  std::uint32_t  // src: GUESS (confidence: medium) +0x4730 (old: unk4730)
    unsigned char _pad_4734[0x28];
    int32_t imageHeight;                      // 475C  std::int32_t  // src: GUESS (confidence: medium) +0x475C (old: unk475C)
    unsigned char _pad_4760[0x8];
    void* idctBlockFunc;                      // 4768  // src: GUESS (confidence: medium) (function called on each dequantized block to write output pixels)
};

static_assert(sizeof(JpegDecodeState) == 0x4770, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, vtable) == 0x00, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, dequantTables) == 0x3488, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, fastAcTables) == 0x3588, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, components) == 0x45A0, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, unk45D8) == 0x45D8, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, unk45E0) == 0x45E0, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, unk4638) == 0x4638, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, unk4640) == 0x4640, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, unk4698) == 0x4698, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, unk46A0) == 0x46A0, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, unk46F8) == 0x46F8, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, unk4700) == 0x4700, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, headerParsed) == 0x4728, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, imageWidth) == 0x4730, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, imageHeight) == 0x475C, "JpegDecodeState layout");
static_assert(offsetof(JpegDecodeState, idctBlockFunc) == 0x4768, "JpegDecodeState layout");
