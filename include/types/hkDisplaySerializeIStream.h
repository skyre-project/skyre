// hkDisplaySerializeIStream -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkStreamReader;
struct hkDisplaySerializeIStream;

struct hkDisplaySerializeIStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDisplaySerializeIStream* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDisplaySerializeIStream* self);
    /* 002 */ void (*calcContentStatistics)(hkDisplaySerializeIStream* self, void* collector, void* class_);
};
static_assert(sizeof(hkDisplaySerializeIStream_vtbl) == 0x18, "hkDisplaySerializeIStream vtable");

struct hkDisplaySerializeIStream {
    union {
    void* __vftable;                          // 00
    const hkDisplaySerializeIStream_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
    hkStreamReader* streamReader;             // 10
    bool byteSwap;                            // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(hkDisplaySerializeIStream) == 0x20, "hkDisplaySerializeIStream layout");
static_assert(offsetof(hkDisplaySerializeIStream, __vftable) == 0x00, "hkDisplaySerializeIStream layout");
static_assert(offsetof(hkDisplaySerializeIStream, memSizeAndFlags) == 0x08, "hkDisplaySerializeIStream layout");
static_assert(offsetof(hkDisplaySerializeIStream, referenceCount) == 0x0A, "hkDisplaySerializeIStream layout");
static_assert(offsetof(hkDisplaySerializeIStream, streamReader) == 0x10, "hkDisplaySerializeIStream layout");
static_assert(offsetof(hkDisplaySerializeIStream, byteSwap) == 0x18, "hkDisplaySerializeIStream layout");
