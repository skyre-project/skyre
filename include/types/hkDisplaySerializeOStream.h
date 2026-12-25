// hkDisplaySerializeOStream -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkStreamWriter;
struct hkDisplaySerializeOStream;

struct hkDisplaySerializeOStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDisplaySerializeOStream* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDisplaySerializeOStream* self);
    /* 002 */ void (*calcContentStatistics)(hkDisplaySerializeOStream* self, void* collector, void* class_);
};
static_assert(sizeof(hkDisplaySerializeOStream_vtbl) == 0x18, "hkDisplaySerializeOStream vtable");

struct hkDisplaySerializeOStream {
    union {
    void* __vftable;                          // 00
    const hkDisplaySerializeOStream_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
    hkStreamWriter* writer;                   // 10
    bool byteSwap;                            // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(hkDisplaySerializeOStream) == 0x20, "hkDisplaySerializeOStream layout");
static_assert(offsetof(hkDisplaySerializeOStream, __vftable) == 0x00, "hkDisplaySerializeOStream layout");
static_assert(offsetof(hkDisplaySerializeOStream, memSizeAndFlags) == 0x08, "hkDisplaySerializeOStream layout");
static_assert(offsetof(hkDisplaySerializeOStream, referenceCount) == 0x0A, "hkDisplaySerializeOStream layout");
static_assert(offsetof(hkDisplaySerializeOStream, writer) == 0x10, "hkDisplaySerializeOStream layout");
static_assert(offsetof(hkDisplaySerializeOStream, byteSwap) == 0x18, "hkDisplaySerializeOStream layout");
