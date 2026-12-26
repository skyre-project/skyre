// name: CompiledScriptObjectTemplate  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414a5220
// CompiledScriptObjectTemplate -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CompiledScriptObjectTemplate {
    unsigned char _pad_0[0x80];
    void* name;                               // 80  // src: GUESS (confidence: high) (Read from the store as the object name and compared with the wanted name) (old: states)
    uint8_t parentName[8];                    // 88  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (ReadObject reads the parent class name from the store here)
    uint8_t docString[8];                     // 90  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (ReadObject reads the object's docstring from the store here)
    uint32_t userFlags;                       // 98  std::uint32_t  // src: GUESS (confidence: high) (ReadObject reads the object's user flags here)
    unsigned char _pad_9C[0xC];
    uint8_t variables[48];                    // A8  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (receives the table of variables read by ReadObject)
    uint8_t properties[48];                   // D8  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (receives the table of properties read by ReadObject)
    uint8_t staticFunctions[48];              // 108  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (receives the empty state's static global function table from ReadState)
    uint8_t statelessFunctions[4];            // 138  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (receives the empty state's function table, read as the stateless functions)
    uint32_t unk13C;                          // 13C  std::uint32_t
    unsigned char _pad_140[0x8];
    void* unk148;                             // 148
    unsigned char _pad_150[0x8];
    void* unk158;                             // 158
    unsigned char _pad_160[0x8];
    uint8_t namedStates[4];                   // 168  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (receives the table of non-empty states keyed by name)
    uint32_t unk16C;                          // 16C  std::uint32_t
    unsigned char _pad_170[0x8];
    void* unk178;                             // 178
    unsigned char _pad_180[0x8];
    void* unk188;                             // 188
    uint32_t functionCount;                   // 190  std::uint32_t  // src: GUESS (confidence: high) (sums used slots of each state's function table; sizes the function set)
    unsigned char _pad_194[0x4];
};

static_assert(sizeof(CompiledScriptObjectTemplate) == 0x198, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, name) == 0x80, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, parentName) == 0x88, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, docString) == 0x90, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, userFlags) == 0x98, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, variables) == 0xA8, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, properties) == 0xD8, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, staticFunctions) == 0x108, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, statelessFunctions) == 0x138, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, unk13C) == 0x13C, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, unk148) == 0x148, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, unk158) == 0x158, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, namedStates) == 0x168, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, unk16C) == 0x16C, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, unk178) == 0x178, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, unk188) == 0x188, "CompiledScriptObjectTemplate layout");
static_assert(offsetof(CompiledScriptObjectTemplate, functionCount) == 0x190, "CompiledScriptObjectTemplate layout");
