// GLongFormatter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2d0e0: 2 of 16 slots are functions the Scaleform code matches (matched by code and call graph) to GLongFormatter's vftable slots (??_7GLongFormatter@@6BGFormatter@@@), 2 of them GLongFormatter's own methods, 0 conflicts;
// fields as its 16-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/GLongFormatter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GLongFormatter;

struct Struct_140e37ca0;  // classhdr: method type
struct GLongFormatter_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* Reflect;  // src: SCALEFORM_SDK
    /* 002 */ void* Parse;  // src: SCALEFORM_SDK
    /* 003 */ void* Convert;  // src: SCALEFORM_SDK
    /* 004 */ void* GetResult;  // src: SCALEFORM_SDK
    /* 005 */ void* GetSize;  // src: SCALEFORM_SDK
    /* 006 */ void* GetRequirements;  // src: SCALEFORM_SDK
    /* 007 */ void* SetPrevStr;  // src: SCALEFORM_SDK
    /* 008 */ void* GetPrevStr;  // src: SCALEFORM_SDK
    /* 009 */ void* SetNextStr;  // src: SCALEFORM_SDK
    /* 00A */ void* GetNextStr;  // src: SCALEFORM_SDK
    /* 00B */ void* GetParentRef;  // src: SCALEFORM_SDK
    /* 00C */ void* GetParentPos;  // src: SCALEFORM_SDK
    /* 00D */ void* SetParent;  // src: SCALEFORM_SDK
    /* 00E */ void* SetParentRef;  // src: SCALEFORM_SDK
    /* 00F */ void* SetParentPos;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GLongFormatter_vtbl) == 0x80, "GLongFormatter vtable");

struct GLongFormatter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GLongFormatter();                   // slot 000
    virtual void Reflect();                             // slot 001  signature unknown
    virtual void Parse();                               // slot 002  signature unknown
    virtual void Convert();                             // slot 003  signature unknown
    virtual void GetResult();                           // slot 004  signature unknown
    virtual void GetSize();                             // slot 005  signature unknown
    virtual void GetRequirements();                     // slot 006  signature unknown
    virtual void SetPrevStr();                          // slot 007  signature unknown
    virtual void GetPrevStr();                          // slot 008  signature unknown
    virtual void SetNextStr();                          // slot 009  signature unknown
    virtual void GetNextStr();                          // slot 00A  signature unknown
    virtual void GetParentRef();                        // slot 00B  signature unknown
    virtual void GetParentPos();                        // slot 00C  signature unknown
    virtual void SetParent();                           // slot 00D  signature unknown
    virtual void SetParentRef();                        // slot 00E  signature unknown
    virtual void SetParentPos();                        // slot 00F  signature unknown

    // flat union member was: const GLongFormatter_vtbl* vtbl;              // classhdr: vtable access

    void* pParentFmt;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint8_t IsConverted;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
    void* unk18;                              // 18
    uint32_t formatFlags;                     // 20  // src: GUESS (confidence: medium) (packed print format bits read from the format text)
    uint8_t unk24;                            // 24
    int8_t separatorAndSign;                  // 25  // src: GUESS (confidence: low) (low bits hold separator character, top bit shows plus)
    uint8_t isUpperCase;                      // 26  // src: GUESS (confidence: low) (bit cleared for lower case hexadecimal, set at start)
    unsigned char _pad_27[0x1];
    void* textStart;                          // 28  // src: GUESS (confidence: medium) (start of the converted text, moves left)
    uint32_t radix;                           // 30  // src: GUESS (confidence: medium) (number base in the low five bits)
    uint8_t unk34;                            // 34
    unsigned char _pad_35[0x3];
    uint64_t Value;                           // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_140d6fdf0(Struct_140e37ca0* owner /* src: GUESS (low) */, unsigned int capacity /* src: GUESS (low) */); // sub_140d6fdf0
};

static_assert(sizeof(GLongFormatter) == 0x40, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, pParentFmt) == 0x08, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, IsConverted) == 0x10, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, unk18) == 0x18, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, formatFlags) == 0x20, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, unk24) == 0x24, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, separatorAndSign) == 0x25, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, isUpperCase) == 0x26, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, textStart) == 0x28, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, radix) == 0x30, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, unk34) == 0x34, "GLongFormatter layout");
static_assert(offsetof(GLongFormatter, Value) == 0x38, "GLongFormatter layout");
