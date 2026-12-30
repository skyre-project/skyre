// GASAsFunctionObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a289a0: 3 of 17 slots are functions the Scaleform code matches (matched by code and call graph) to GASAsFunctionObject's vftable slots (??_7GASAsFunctionObject@@6B?$GASRefCountBase@VGASObject@@@@@), 3 of them GASAsFunctionObject's own methods, 0 conflicts;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GASObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GASObject.h"

struct GASActionBuffer;
struct GFxCharacterHandle;
struct GFxMovieRoot;
struct GASAsFunctionObject;

struct GASAsFunctionObject_vtbl {
    /* 000 */ void* ExecuteForEachChild_GC;  // src: SCALEFORM_SDK
    /* 001 */ void* Finalize_GC;  // src: SCALEFORM_SDK
    /* 002 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 003 */ void* SetValue;  // src: SCALEFORM_SDK
    /* 004 */ void* GetValue;  // src: SCALEFORM_SDK
    /* 005 */ void* DoesImplement;  // src: SCALEFORM_SDK
    /* 006 */ void* GetASCharacter;  // src: SCALEFORM_SDK
    /* 007 */ void* GetASCharacter_7;  // src: SCALEFORM_SDK
    /* 008 */ void* CheckAndResetCtorRef;  // src: SCALEFORM_SDK
    /* 009 */ void* GetEnvironment;  // src: SCALEFORM_SDK
    /* 00A */ void* Invoke;  // src: SCALEFORM_SDK
    /* 00B */ void* IsNull;  // src: SCALEFORM_SDK
    /* 00C */ void* IsEqual;  // src: SCALEFORM_SDK
    /* 00D */ void* IsCFunction;  // src: SCALEFORM_SDK
    /* 00E */ void* IsAsFunction;  // src: SCALEFORM_SDK
    /* 00F */ void* CreateNewObject;  // src: SCALEFORM_SDK
    /* 010 */ void* GetNumArgs;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GASAsFunctionObject_vtbl) == 0x88, "GASAsFunctionObject vtable");

struct GASAsFunctionObject : public GASObject {
    GFxMovieRoot* pMovieRoot;                 // 68  // src: SCALEFORM_SDK (type)
    GFxCharacterHandle* TargetHandle;         // 70  // src: SCALEFORM_SDK (type)
    GASActionBuffer* pActionBuffer;           // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    void* WithStack;                          // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    void* WithStack_Size;                     // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    void* WithStack_Policy_Capacity;          // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    uint32_t StartPc;                         // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    uint32_t Length;                          // 9C  // src: SCALEFORM_SDK +0x9C (old: unk9C)
    void* Args;                               // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    void* unkA8;                              // A8
    void* unkB0;                              // B0
    int32_t unkB8;                            // B8
    unsigned char _pad_BC[0x4];
    void* functionName;                       // C0  // src: GUESS (confidence: low) (counted string starting as the empty string)
    uint16_t Function2Flags;                  // C8  // src: SCALEFORM_SDK +0xC8 (old: unkC8)
    uint8_t ExecType;                         // CA  // src: SCALEFORM_SDK +0xCA (old: unkCA)
    uint8_t LocalRegisterCount;               // CB  // src: SCALEFORM_SDK +0xCB (old: unkCB)
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(GASAsFunctionObject) == 0xD0, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, pMovieRoot) == 0x68, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, TargetHandle) == 0x70, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, pActionBuffer) == 0x78, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, WithStack) == 0x80, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, WithStack_Size) == 0x88, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, WithStack_Policy_Capacity) == 0x90, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, StartPc) == 0x98, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, Length) == 0x9C, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, Args) == 0xA0, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, unkA8) == 0xA8, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, unkB0) == 0xB0, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, unkB8) == 0xB8, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, functionName) == 0xC0, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, Function2Flags) == 0xC8, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, ExecType) == 0xCA, "GASAsFunctionObject layout");
static_assert(offsetof(GASAsFunctionObject, LocalRegisterCount) == 0xCB, "GASAsFunctionObject layout");
