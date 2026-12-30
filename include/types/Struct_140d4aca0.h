// Struct_140d4aca0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 19 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d4aca0 {
    void* unk00;                              // 00
    int32_t actionType;                       // 08  // src: GUESS (confidence: medium) (selects event action or function call for the queued entry)
    unsigned char _pad_C[0x4];
    void* character;                          // 10  // src: GUESS (confidence: medium) (counted reference to the character the action runs on)
    void* unk18;                              // 18
    void* eventId;                            // 20  // src: GUESS (confidence: medium) (copy of the event id for event actions)
    int32_t unk28;                            // 28
    uint16_t unk2C;                           // 2C
    unsigned char _pad_2E[0x2];
    void* unk30;                              // 30
    void* unk38;                              // 38
    uint8_t unk40;                            // 40
    unsigned char _pad_41[0x7];
    void* callback;                           // 48  // src: GUESS (confidence: medium) (address of the native function the entry calls)
    void* callArguments;                      // 50  // src: GUESS (confidence: medium) (array of script values assigned next to the function)
    void* unk58;                              // 58
    void* unk60;                              // 60
    int32_t unk68;                            // 68
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_140d4aca0) == 0x70, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk00) == 0x00, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, actionType) == 0x08, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, character) == 0x10, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk18) == 0x18, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, eventId) == 0x20, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk28) == 0x28, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk2C) == 0x2C, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk30) == 0x30, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk38) == 0x38, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk40) == 0x40, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, callback) == 0x48, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, callArguments) == 0x50, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk58) == 0x58, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk60) == 0x60, "Struct_140d4aca0 layout");
static_assert(offsetof(Struct_140d4aca0, unk68) == 0x68, "Struct_140d4aca0 layout");
