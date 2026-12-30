// Struct_140d41ae0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d41ae0 {
    void* function;                           // 00  // src: GUESS (confidence: medium) (function reference called by the timer)
    void* localFrame;                         // 08  // src: GUESS (confidence: medium) (local frame of the function reference)
    uint8_t ownershipFlags;                   // 10  // src: GUESS (confidence: medium) (bits decide whether function and frame are released)
    unsigned char _pad_11[0x7];
    void* targetObject;                       // 18  // src: GUESS (confidence: medium) (script object whose method is called)
    void* targetCharacterProxy;               // 20  // src: GUESS (confidence: medium) (weak proxy of the character whose method is called)
    void* methodName;                         // 28  // src: GUESS (confidence: medium) (name of the method, from the second argument)
    uint64_t arguments;                       // 30  // src: GUESS (confidence: medium) (array of values passed at each call)
    uint64_t unk38;                           // 38
    unsigned char _pad_40[0x8];
    int32_t unk48;                            // 48
    unsigned char _pad_4C[0x4];
    uint64_t unk50;                           // 50
    int32_t unk58;                            // 58
    unsigned char _pad_5C[0x4];
    void* ownerHandle;                        // 60  // src: GUESS (confidence: medium) (character handle of the level that set the timer)
    unsigned char _pad_68[0x1];
    uint8_t unk69;                            // 69
    unsigned char _pad_6A[0x6];
};

static_assert(sizeof(Struct_140d41ae0) == 0x70, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, function) == 0x00, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, localFrame) == 0x08, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, ownershipFlags) == 0x10, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, targetObject) == 0x18, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, targetCharacterProxy) == 0x20, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, methodName) == 0x28, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, arguments) == 0x30, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk38) == 0x38, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk48) == 0x48, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk50) == 0x50, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk58) == 0x58, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, ownerHandle) == 0x60, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk69) == 0x69, "Struct_140d41ae0 layout");
