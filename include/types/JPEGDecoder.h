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

    void* context;                            // 00  // src: GUESS (confidence: high) (read as the input stream: buffer at B8, end at C0, component count at 08; not a method table) (old: vtable)
    unsigned char _pad_8[0x3480];
    uint8_t dequantTables[256];               // 3488  std::uint8_t [0x100]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (indexed by a component's table id, 64 bytes each, for DequantizeBlock)
    uint8_t fastAcTables[4104];               // 3588  std::uint8_t [0x1008]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (the fast AC lookup table of each Huffman table id is built here)
    int32_t unk4590;                          // 4590  std::int32_t
    int32_t unk4594;                          // 4594  std::int32_t
    unsigned char _pad_4598[0x8];
    uint8_t components[24];                   // 45A0  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (start of the component records that the scan header is matched against)
    int32_t unk45B8;                          // 45B8  std::int32_t
    unsigned char _pad_45BC[0x1C];
    uint64_t component0RawData;               // 45D8  std::uint64_t  // src: GUESS (confidence: high) (first of four 0x60-step records; freed per component, its aligned data slot cleared too) (old: scanBuffer)
    uint64_t component0RawCoeff;              // 45E0  std::uint64_t  // src: GUESS (confidence: high) (second buffer of the same record, freed with the coefficient slot 0x10 above it) (old: scanBufferEnd)
    unsigned char _pad_45E8[0x8];
    uint8_t component0Coefficients[40];       // 45F0  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (coefficient pointer of the first component record, walked in DecodeImage)
    int32_t unk4618;                          // 4618  std::int32_t
    unsigned char _pad_461C[0x1C];
    uint64_t component1RawData;               // 4638  std::uint64_t  // src: GUESS (confidence: high) (same slot one 0x60 record on; freed by the per-component loop, not a stream) (old: inputStream)
    uint64_t component1RawCoeff;              // 4640  std::uint64_t  // src: GUESS (confidence: high) (same slot one 0x60 record on; freed by the per-component loop) (old: inputStreamEnd)
    unsigned char _pad_4648[0x30];
    int32_t unk4678;                          // 4678  std::int32_t
    unsigned char _pad_467C[0x1C];
    uint64_t component2RawData;               // 4698  std::uint64_t  // src: GUESS (confidence: high) (same slot two 0x60 records on; freed by the per-component loop) (old: huffmanTable)
    uint64_t component2RawCoeff;              // 46A0  std::uint64_t  // src: GUESS (confidence: high) (same slot two 0x60 records on; freed by the per-component loop) (old: huffmanTableEnd)
    unsigned char _pad_46A8[0x50];
    uint64_t component3RawData;               // 46F8  std::uint64_t  // src: GUESS (confidence: high) (same slot three 0x60 records on; freed by the per-component loop) (old: outputBuffer)
    uint64_t component3RawCoeff;              // 4700  std::uint64_t  // src: GUESS (confidence: high) (same slot three 0x60 records on; freed by the per-component loop) (old: outputBufferEnd)
    unsigned char _pad_4708[0x18];
    uint64_t unk4720;                         // 4720  std::uint64_t
    uint8_t pendingMarker;                    // 4728  std::uint8_t  // src: GUESS (confidence: high) (holds a marker byte read ahead, 0xFF for none; the marker reader returns and resets it) (old: hasFrameHeader)
    unsigned char _pad_4729[0x3];
    int32_t unk472C;                          // 472C  std::int32_t
    int32_t isProgressive;                    // 4730  std::int32_t  // src: GUESS (confidence: high) (set to marker == 0xC2; selects spectral checks and the final dequantize pass) (old: componentCount)
    int32_t spectralStart;                    // 4734  std::int32_t  // src: GUESS (confidence: high) (read from the scan header and checked as spec_start <= 63 and <= spec end) (old: restartInterval)
    int32_t spectralEnd;                      // 4738  std::int32_t  // src: GUESS (confidence: high) (second spectral byte of the scan header; forced to 63 for baseline images) (old: scanComponentCount)
    uint32_t successiveHigh;                  // 473C  std::uint32_t  // src: GUESS (confidence: high) (high nibble of the scan's successive approximation byte, checked <= 13) (old: imageWidth)
    uint32_t successiveLow;                   // 4740  std::uint32_t  // src: GUESS (confidence: high) (low nibble of that byte; the block decoder shifts coefficients by it) (old: imageHeight)
    int32_t unk4744;                          // 4744  std::int32_t
    int32_t scanComponentCount;               // 4748  std::int32_t  // src: GUESS (confidence: high) (set to the scan header's component count (1 to 4) and bounds the per-component loops)
    int32_t scanComponentOrder;               // 474C  std::int32_t  // src: GUESS (confidence: high) (per scan entry, filled by ParseJpegSOSMarker with the matching component)
    unsigned char _pad_4750[0xC];
    int32_t mcusPerRestart;                   // 475C  std::int32_t  // src: GUESS (confidence: high) (read from the JPEG DRI marker, reloads the restart countdown while decoding)
    int32_t unk4760;                          // 4760  std::int32_t
    unsigned char _pad_4764[0x4];
    void* idctBlockKernel;                    // 4768  // src: GUESS (confidence: high) (called as a function with output pointer, row stride and coefficient block) (old: userData)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int ReadHeader(unsigned int headerOnly /* src: GUESS (low) */); // sub_1405a2c10
    SKD_METHOD char stbi__get_marker();                 // sub_1405a3110
};

static_assert(sizeof(JPEGDecoder) == 0x4770, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, context) == 0x00, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, dequantTables) == 0x3488, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, fastAcTables) == 0x3588, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4590) == 0x4590, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4594) == 0x4594, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, components) == 0x45A0, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk45B8) == 0x45B8, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, component0RawData) == 0x45D8, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, component0RawCoeff) == 0x45E0, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, component0Coefficients) == 0x45F0, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4618) == 0x4618, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, component1RawData) == 0x4638, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, component1RawCoeff) == 0x4640, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4678) == 0x4678, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, component2RawData) == 0x4698, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, component2RawCoeff) == 0x46A0, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, component3RawData) == 0x46F8, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, component3RawCoeff) == 0x4700, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4720) == 0x4720, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, pendingMarker) == 0x4728, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk472C) == 0x472C, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, isProgressive) == 0x4730, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, spectralStart) == 0x4734, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, spectralEnd) == 0x4738, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, successiveHigh) == 0x473C, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, successiveLow) == 0x4740, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4744) == 0x4744, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, scanComponentCount) == 0x4748, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, scanComponentOrder) == 0x474C, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, mcusPerRestart) == 0x475C, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, unk4760) == 0x4760, "JPEGDecoder layout");
static_assert(offsetof(JPEGDecoder, idctBlockKernel) == 0x4768, "JPEGDecoder layout");
