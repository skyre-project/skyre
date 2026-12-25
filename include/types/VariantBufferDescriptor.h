// name: VariantBufferDescriptor  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141497140
// VariantBufferDescriptor -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct VariantBufferDescriptor {
    uint16_t typeTag;                         // 00  std::uint16_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint16_t flags;                           // 02  std::uint16_t  // src: GUESS (confidence: medium) +0x2 (old: unk02)
    unsigned char _pad_4[0x4];
    int64_t value;                            // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* buffer;                             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint32_t bufferSize;                      // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(VariantBufferDescriptor) == 0x20, "VariantBufferDescriptor layout");
static_assert(offsetof(VariantBufferDescriptor, typeTag) == 0x00, "VariantBufferDescriptor layout");
static_assert(offsetof(VariantBufferDescriptor, flags) == 0x02, "VariantBufferDescriptor layout");
static_assert(offsetof(VariantBufferDescriptor, value) == 0x08, "VariantBufferDescriptor layout");
static_assert(offsetof(VariantBufferDescriptor, buffer) == 0x10, "VariantBufferDescriptor layout");
static_assert(offsetof(VariantBufferDescriptor, bufferSize) == 0x18, "VariantBufferDescriptor layout");
