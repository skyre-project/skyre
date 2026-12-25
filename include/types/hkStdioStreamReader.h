// hkStdioStreamReader -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkSeekableStreamReader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkSeekableStreamReader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkSeekableStreamReader.h"

struct hkStdioStreamReader;

struct hkStdioStreamReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkStdioStreamReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkStdioStreamReader* self);
    /* 002 */ void (*calcContentStatistics)(hkStdioStreamReader* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*read)(hkStdioStreamReader* self, void* buf, int32_t nbytes);
    /* 005 */ int32_t (*skip)(hkStdioStreamReader* self, int32_t nbytes);
    /* 006 */ void* markSupported;
    /* 007 */ int32_t (*setMark)(hkStdioStreamReader* self, int32_t markLimit);
    /* 008 */ int32_t (*rewindToMark)(hkStdioStreamReader* self);
    /* 009 */ void* seekTellSupported;
    /* 00A */ int32_t (*seek)(hkStdioStreamReader* self, int32_t offset, int32_t whence);
    /* 00B */ int32_t (*tell)(hkStdioStreamReader* self);
};
static_assert(sizeof(hkStdioStreamReader_vtbl) == 0x60, "hkStdioStreamReader vtable");

struct hkStdioStreamReader : public hkSeekableStreamReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkStdioStreamReader();              // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140aaced0
    virtual int32_t read(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140aace90
    virtual void markSupported() override;              // slot 006  retail: sub_140aacee0
    virtual void seekTellSupported() override;          // slot 009  retail: sub_140aacef0
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 00A  retail: sub_140aacf00
    virtual int32_t tell() override;                    // slot 00B  retail: sub_140aacf30

    // flat union member was: const hkStdioStreamReader_vtbl* vtbl;         // classhdr: vtable access

    void* handle;                             // 18
    bool isOk_;                               // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkStdioStreamReader) == 0x28, "hkStdioStreamReader layout");
static_assert(offsetof(hkStdioStreamReader, memSizeAndFlags) == 0x08, "hkStdioStreamReader layout");
static_assert(offsetof(hkStdioStreamReader, referenceCount) == 0x0A, "hkStdioStreamReader layout");
static_assert(offsetof(hkStdioStreamReader, markPos) == 0x10, "hkStdioStreamReader layout");
static_assert(offsetof(hkStdioStreamReader, handle) == 0x18, "hkStdioStreamReader layout");
static_assert(offsetof(hkStdioStreamReader, isOk_) == 0x20, "hkStdioStreamReader layout");
