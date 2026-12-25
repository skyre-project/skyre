// hkParserBuffer -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkStreamReader;
struct hkParserBuffer;

struct hkParserBuffer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkParserBuffer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkParserBuffer* self);
    /* 002 */ void (*calcContentStatistics)(hkParserBuffer* self, void* collector, void* class_);
};
static_assert(sizeof(hkParserBuffer_vtbl) == 0x18, "hkParserBuffer vtable");

struct hkParserBuffer : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkParserBuffer();                   // slot 000

    // flat union member was: const hkParserBuffer_vtbl* vtbl;              // classhdr: vtable access

    int32_t bufferStart;                      // 10
    int32_t lexemeStart;                      // 14
    char* pos;                                // 18
    clib::hkArrayOf<char> buffer;             // 20
    hkStreamReader* reader;                   // 30
    int32_t row;                              // 38
    int32_t col;                              // 3C
};

static_assert(sizeof(hkParserBuffer) == 0x40, "hkParserBuffer layout");
static_assert(offsetof(hkParserBuffer, memSizeAndFlags) == 0x08, "hkParserBuffer layout");
static_assert(offsetof(hkParserBuffer, referenceCount) == 0x0A, "hkParserBuffer layout");
static_assert(offsetof(hkParserBuffer, bufferStart) == 0x10, "hkParserBuffer layout");
static_assert(offsetof(hkParserBuffer, lexemeStart) == 0x14, "hkParserBuffer layout");
static_assert(offsetof(hkParserBuffer, pos) == 0x18, "hkParserBuffer layout");
static_assert(offsetof(hkParserBuffer, buffer) == 0x20, "hkParserBuffer layout");
static_assert(offsetof(hkParserBuffer, reader) == 0x30, "hkParserBuffer layout");
static_assert(offsetof(hkParserBuffer, row) == 0x38, "hkParserBuffer layout");
static_assert(offsetof(hkParserBuffer, col) == 0x3C, "hkParserBuffer layout");
