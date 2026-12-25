// hkBufferedStreamReader -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkBufferedStreamReader/hkBufferedStreamReader.cpp;
// keep it in step with the class file.
// REAL BASES: hkStreamReader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkStreamReader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkBufferedStreamReader__Buffer.h"
#include "types/hkStreamReader.h"

struct hkStreamReader;
struct hkBufferedStreamReader;

struct BShkbHkxDB__StreamAdaptor;  // classhdr: method type
struct hkBufferedStreamReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkBufferedStreamReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkBufferedStreamReader* self);
    /* 002 */ void (*calcContentStatistics)(hkBufferedStreamReader* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ int32_t (*read)(hkBufferedStreamReader* self, void* buf, int32_t nbytes);
    /* 005 */ int32_t (*skip)(hkBufferedStreamReader* self, int32_t nbytes);
    /* 006 */ void* markSupported;
    /* 007 */ int32_t (*setMark)(hkBufferedStreamReader* self, int32_t markLimit);
    /* 008 */ int32_t (*rewindToMark)(hkBufferedStreamReader* self);
    /* 009 */ void* seekTellSupported;
    /* 00A */ int32_t (*seek)(hkBufferedStreamReader* self, int32_t offset, int32_t whence);
    /* 00B */ int32_t (*tell)(hkBufferedStreamReader* self);
    /* 00C */ int32_t (*refillBuffer)(hkBufferedStreamReader* self, int32_t maxBytes);
};
static_assert(sizeof(hkBufferedStreamReader_vtbl) == 0x68, "hkBufferedStreamReader vtable");

struct hkBufferedStreamReader : public hkStreamReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBufferedStreamReader();           // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140aac4e0
    virtual int32_t read(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140aac3c0
    virtual SKD_METHOD int skip(int nbytes /* name src: FO4_PDB */) override; // slot 005  sub_140aac470
    virtual void markSupported() override;              // slot 006  retail: sub_140aac530
    virtual SKD_METHOD int setMark(int markLimit) override; // slot 007  sub_140aac550
    virtual SKD_METHOD int rewindToMark() override;     // slot 008  sub_140aac570
    virtual void seekTellSupported() override;          // slot 009  retail: sub_140aac590
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 00A  retail: sub_140aac5c0
    virtual SKD_METHOD int tell() override;             // slot 00B  sub_140aac5e0
    virtual SKD_METHOD int refillBuffer(int maxBytes);  // slot 00C  sub_140aac790

    // flat union member was: const hkBufferedStreamReader_vtbl* vtbl;      // classhdr: vtable access

    hkStreamReader* stream;                   // 10
    hkBufferedStreamReader__Buffer buf;       // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* sub_140aac330(BShkbHkxDB__StreamAdaptor* s /* name src: FO4_PDB */, unsigned int bufSize /* name src: FO4_PDB */); // sub_140aac330
    SKD_METHOD uint64_t seek_140aac5c0();               // sub_140aac5c0
};

static_assert(sizeof(hkBufferedStreamReader) == 0x38, "hkBufferedStreamReader layout");
static_assert(offsetof(hkBufferedStreamReader, memSizeAndFlags) == 0x08, "hkBufferedStreamReader layout");
static_assert(offsetof(hkBufferedStreamReader, referenceCount) == 0x0A, "hkBufferedStreamReader layout");
static_assert(offsetof(hkBufferedStreamReader, stream) == 0x10, "hkBufferedStreamReader layout");
static_assert(offsetof(hkBufferedStreamReader, buf) == 0x18, "hkBufferedStreamReader layout");
