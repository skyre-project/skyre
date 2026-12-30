// GASEnvironment -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2b968: GASEnvironment: its constructor / destructor stores the table (matching code) and the object is 416 bytes like the library's; our table length runs on into the next one;
// fields as its 42-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASGlobalContext;
struct GFxASCharacter;
struct GFxActionLogger;
struct GFxTaggedValueSlot;
struct GASEnvironment;

struct GASEnvironment_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GASEnvironment* self, unsigned int flags);
};
static_assert(sizeof(GASEnvironment_vtbl) == 0x8, "GASEnvironment vtable");

struct GASEnvironment {
    union {
    void* __vftable;                          // 00
    const GASEnvironment_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    GFxTaggedValueSlot* Stack;                // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* Stack_pPageStart;                   // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint64_t Stack_pPageEnd;                  // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* Stack_pPrevPageTop;                 // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    void* Stack_Pages_Data;                   // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    int32_t Stack_Pages_Size;                 // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    uint64_t Stack_Pages_Policy_Capacity;     // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    int64_t Stack_pReserved;                  // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    uint8_t invalidRegister;                  // 50  // src: GUESS (confidence: medium) (stand-in returned when a local register does not exist)
    unsigned char _pad_51[0x1F];
    uint8_t unk70;                            // 70
    unsigned char _pad_71[0x1F];
    uint8_t unk90;                            // 90
    unsigned char _pad_91[0x1F];
    uint8_t unkB0;                            // B0
    unsigned char _pad_B1[0x1F];
    void* LocalRegister;                      // D0  // src: SCALEFORM_SDK +0xD0 (old: unkD0)
    uint64_t LocalRegister_Size;              // D8  // src: SCALEFORM_SDK +0xD8 (old: unkD8)
    int64_t LocalRegister_Policy_Capacity;    // E0  // src: SCALEFORM_SDK +0xE0 (old: unkE0)
    GFxASCharacter* Target;                   // E8  // src: SCALEFORM_SDK (type)
    GASGlobalContext* StringContext_pContext; // F0  // src: SCALEFORM_SDK +0xF0 (old: unkF0)
    uint8_t StringContext_SWFVersion;         // F8  // src: SCALEFORM_SDK +0xF8 (old: unkF8)
    unsigned char _pad_F9[0x7];
    void* CallStack;                          // 100  // src: SCALEFORM_SDK +0x100 (old: unk100)
    void* CallStack_pPageStart;               // 108  // src: SCALEFORM_SDK +0x108 (old: unk108)
    void* CallStack_pPageEnd;                 // 110  // src: SCALEFORM_SDK +0x110 (old: unk110)
    void* CallStack_pPrevPageTop;             // 118  // src: SCALEFORM_SDK +0x118 (old: unk118)
    void* CallStack_Pages_Data;               // 120  // src: SCALEFORM_SDK +0x120 (old: unk120)
    uint64_t CallStack_Pages_Size;            // 128  // src: SCALEFORM_SDK +0x128 (old: unk128)
    uint64_t CallStack_Pages_Policy_Capacity; // 130  // src: SCALEFORM_SDK +0x130 (old: unk130)
    int64_t CallStack_pReserved;              // 138  // src: SCALEFORM_SDK +0x138 (old: unk138)
    GFxActionLogger* pASLogger;               // 140  // src: SCALEFORM_SDK (type)
    void* TryBlocks;                          // 148  // src: SCALEFORM_SDK +0x148 (old: unk148)
    uint64_t TryBlocks_Size;                  // 150  // src: SCALEFORM_SDK +0x150 (old: unk150)
    int64_t TryBlocks_Policy_Capacity;        // 158  // src: SCALEFORM_SDK +0x158 (old: unk158)
    uint8_t ThrowingValue_T;                  // 160  // src: SCALEFORM_SDK +0x160 (old: unk160)
    unsigned char _pad_161[0x1F];
    int32_t ExecutionNestingLevel;            // 180  // src: SCALEFORM_SDK +0x180 (old: unk180)
    uint16_t FuncCallNestingLevel;            // 184  // src: SCALEFORM_SDK +0x184 (old: unk184)
    uint8_t environmentFlags;                 // 186  // src: GUESS (confidence: medium) (bits for a pending thrown value and an invalid target)
    unsigned char _pad_187[0x1];
    void* LocalFrames;                        // 188  // src: SCALEFORM_SDK +0x188 (old: unk188)
    uint64_t LocalFrames_Size;                // 190  // src: SCALEFORM_SDK +0x190 (old: unk190)
    int64_t LocalFrames_Policy_Capacity;      // 198  // src: SCALEFORM_SDK +0x198 (old: unk198)
};

static_assert(sizeof(GASEnvironment) == 0x1A0, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, __vftable) == 0x00, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, Stack) == 0x10, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, Stack_pPageStart) == 0x18, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, Stack_pPageEnd) == 0x20, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, Stack_pPrevPageTop) == 0x28, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, Stack_Pages_Data) == 0x30, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, Stack_Pages_Size) == 0x38, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, Stack_Pages_Policy_Capacity) == 0x40, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, Stack_pReserved) == 0x48, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, invalidRegister) == 0x50, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, unk70) == 0x70, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, unk90) == 0x90, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, unkB0) == 0xB0, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, LocalRegister) == 0xD0, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, LocalRegister_Size) == 0xD8, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, LocalRegister_Policy_Capacity) == 0xE0, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, Target) == 0xE8, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, StringContext_pContext) == 0xF0, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, StringContext_SWFVersion) == 0xF8, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, CallStack) == 0x100, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, CallStack_pPageStart) == 0x108, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, CallStack_pPageEnd) == 0x110, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, CallStack_pPrevPageTop) == 0x118, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, CallStack_Pages_Data) == 0x120, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, CallStack_Pages_Size) == 0x128, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, CallStack_Pages_Policy_Capacity) == 0x130, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, CallStack_pReserved) == 0x138, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, pASLogger) == 0x140, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, TryBlocks) == 0x148, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, TryBlocks_Size) == 0x150, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, TryBlocks_Policy_Capacity) == 0x158, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, ThrowingValue_T) == 0x160, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, ExecutionNestingLevel) == 0x180, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, FuncCallNestingLevel) == 0x184, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, environmentFlags) == 0x186, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, LocalFrames) == 0x188, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, LocalFrames_Size) == 0x190, "GASEnvironment layout");
static_assert(offsetof(GASEnvironment, LocalFrames_Policy_Capacity) == 0x198, "GASEnvironment layout");
