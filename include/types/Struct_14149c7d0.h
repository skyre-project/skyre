// Struct_14149c7d0 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSScript__StackFrame;
struct Struct_14149e420;

struct Struct_14149c7d0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    Struct_14149e420* unk10;                  // 10  (retail code: Struct_14149e420)
    uint32_t pageCapacity;                    // 18  std::uint32_t  // src: GUESS (confidence: low) (sign tells if the page table is inline or allocated)
    unsigned char _pad_1C[0x4];
    uint64_t pages;                           // 20  std::uint64_t  // src: GUESS (confidence: medium) (table of memory pages searched for a frame address)
    unsigned char _pad_28[0x28];
    uint32_t pageCount;                       // 50  std::uint32_t  // src: GUESS (confidence: medium) (number of pages looped over in the page table)
    unsigned char _pad_54[0x4];
    uint32_t frameCount;                      // 58  std::uint32_t  // src: GUESS (confidence: medium) (frames on the stack, zero means finished)
    unsigned char _pad_5C[0x4];
    BSScript__StackFrame* topFrame;              // 60  (retail code: BSScript__StackFrame)  // src: GUESS (confidence: medium) (current frame, replaced by its previous frame on pop)
    uint32_t state;                           // 68  std::uint32_t  // src: GUESS (confidence: medium) (run state switched on when stacks are updated)
    uint32_t unk6C;                           // 6C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t returnValue[16];                  // 70  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (script variable assigned from the returned value)
    uint32_t stackId;                         // 80  std::uint32_t  // src: GUESS (confidence: medium) (number used to look the stack up and in messages)
    uint32_t unk84;                           // 84  std::uint32_t
    void* tasklet;                            // 88  // src: GUESS (confidence: medium) (code tasklet created for and resumed with the stack)
    void* callback;                           // 90  // src: GUESS (confidence: medium) (stack callback called when no frames are left)
};

static_assert(sizeof(Struct_14149c7d0) == 0x98, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk00) == 0x00, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk08) == 0x08, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk10) == 0x10, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, pageCapacity) == 0x18, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, pages) == 0x20, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, pageCount) == 0x50, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, frameCount) == 0x58, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, topFrame) == 0x60, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, state) == 0x68, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk6C) == 0x6C, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, returnValue) == 0x70, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, stackId) == 0x80, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk84) == 0x84, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, tasklet) == 0x88, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, callback) == 0x90, "Struct_14149c7d0 layout");
