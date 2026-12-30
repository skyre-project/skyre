// hkBufferedStreamWriter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b910), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkBufferedStreamWriter/hkBufferedStreamWriter.cpp;
// keep it in step with the class file.
// REAL BASES: hkStreamWriter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkStreamWriter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkStreamWriter.h"

struct hkStreamWriter;
struct hkBufferedStreamWriter;

struct hkBufferedStreamWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkBufferedStreamWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkBufferedStreamWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkBufferedStreamWriter* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*write)(hkBufferedStreamWriter* self, void* buf, int32_t nbytes);
    /* 005 */ void (*flush)(hkBufferedStreamWriter* self);
    /* 006 */ void* seekTellSupported;
    /* 007 */ int32_t (*seek)(hkBufferedStreamWriter* self, int32_t offset, int32_t whence);
    /* 008 */ int32_t (*tell)(hkBufferedStreamWriter* self);
};
static_assert(sizeof(hkBufferedStreamWriter_vtbl) == 0x48, "hkBufferedStreamWriter vtable");

struct hkBufferedStreamWriter : public hkStreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBufferedStreamWriter();           // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140aacde0
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140aacc80
    virtual void isOk() override;                       // slot 003  retail: sub_140aacaf0
    virtual int32_t write(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140aaca10
    virtual void flush() override;                      // slot 005  retail: sub_140aacac0
    virtual void seekTellSupported() override;          // slot 006  retail: sub_140aacb50
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 007  retail: sub_140aacba0
    virtual SKD_METHOD int tell() override;             // slot 008  sub_140aacc40

    // flat union member was: const hkBufferedStreamWriter_vtbl* vtbl;      // classhdr: vtable access

    hkStreamWriter* stream;                   // 10  // src: HAVOK_SDK (type)
    char* buf;                                // 18  // src: HAVOK_SDK (type)
    int32_t bufSize;                          // 20  // src: HAVOK_SDK (type)
    int32_t bufCapacity;                      // 24  // src: HAVOK_SDK (type)
    bool ownBuffer;                           // 28  // src: HAVOK_SDK (type)
    unsigned char _pad_29[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ctor(char* backingStream /* src: GUESS (high) */, int nbytes /* src: GUESS (medium) */);   // sub_140aac8c0
    SKD_METHOD long long calcContentStatistics_140aacc80(void* collector /* src: GUESS (high) */); // sub_140aacc80
    SKD_METHOD int flushBuffer();                     // sub_140aaccf0
};

static_assert(sizeof(hkBufferedStreamWriter) == 0x30, "hkBufferedStreamWriter layout");
static_assert(offsetof(hkBufferedStreamWriter, memSizeAndFlags) == 0x08, "hkBufferedStreamWriter layout");
static_assert(offsetof(hkBufferedStreamWriter, referenceCount) == 0x0A, "hkBufferedStreamWriter layout");
static_assert(offsetof(hkBufferedStreamWriter, stream) == 0x10, "hkBufferedStreamWriter layout");
static_assert(offsetof(hkBufferedStreamWriter, buf) == 0x18, "hkBufferedStreamWriter layout");
static_assert(offsetof(hkBufferedStreamWriter, bufSize) == 0x20, "hkBufferedStreamWriter layout");
static_assert(offsetof(hkBufferedStreamWriter, bufCapacity) == 0x24, "hkBufferedStreamWriter layout");
static_assert(offsetof(hkBufferedStreamWriter, ownBuffer) == 0x28, "hkBufferedStreamWriter layout");
