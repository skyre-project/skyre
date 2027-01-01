// BShkbHkxDB::StreamAdaptor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BShkbHkxDB/BShkbHkxDB__StreamAdaptor.cpp;
// keep it in step with the class file.
// REAL BASES: hkStreamReader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkStreamReader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkStreamReader.h"

struct BSResource__Stream;
struct BShkbHkxDB__StreamAdaptor;

struct BShkbHkxDB__StreamAdaptor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BShkbHkxDB__StreamAdaptor* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BShkbHkxDB__StreamAdaptor* self);
    /* 002 */ void (*calcContentStatistics)(BShkbHkxDB__StreamAdaptor* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ void* read;
    /* 005 */ void* skip;
    /* 006 */ void* markSupported;
    /* 007 */ void* setMark;
    /* 008 */ void* rewindToMark;
    /* 009 */ void* seekTellSupported;
    /* 00A */ void* seek;
    /* 00B */ void* tell;
    /* 00C */ void* sysGetFileSize;  // src: LE_MAP
};
static_assert(sizeof(BShkbHkxDB__StreamAdaptor_vtbl) == 0x68, "BShkbHkxDB__StreamAdaptor vtable");

struct BShkbHkxDB__StreamAdaptor : public hkStreamReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkbHkxDB__StreamAdaptor();        // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140bc9610
    virtual int32_t read(void* buf, int32_t nbytes) override; // slot 004  retail: sub_140bc9620
    virtual void seekTellSupported() override;          // slot 009  retail: sub_140bc9660
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 00A  retail: sub_140bc9650
    virtual int32_t tell() override;                    // slot 00B  retail: sub_140bc9680
    virtual void sysGetFileSize();                      // slot 00C  signature unknown

    // flat union member was: const BShkbHkxDB__StreamAdaptor_vtbl* vtbl;   // classhdr: vtable access

    BSResource__Stream* stream;               // 10  // src: FO4_PDB +0x10 (old: unk10)
    int64_t streamPos;                        // 18  std::int64_t  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct_140bc69c0();             // sub_140bc69c0
    __declspec(noinline) BShkbHkxDB__StreamAdaptor* Destruct_140bc6fb0(unsigned flags /* src: GUESS (high) */) noexcept; // sub_140bc6fb0
    SKD_METHOD long long ReadBytes(void* arg /* src: GUESS (low) */, int value /* src: GUESS (low) */); // sub_140bc9620
};

static_assert(sizeof(BShkbHkxDB__StreamAdaptor) == 0x20, "BShkbHkxDB__StreamAdaptor layout");
static_assert(offsetof(BShkbHkxDB__StreamAdaptor, memSizeAndFlags) == 0x08, "BShkbHkxDB__StreamAdaptor layout");
static_assert(offsetof(BShkbHkxDB__StreamAdaptor, referenceCount) == 0x0A, "BShkbHkxDB__StreamAdaptor layout");
static_assert(offsetof(BShkbHkxDB__StreamAdaptor, stream) == 0x10, "BShkbHkxDB__StreamAdaptor layout");
static_assert(offsetof(BShkbHkxDB__StreamAdaptor, streamPos) == 0x18, "BShkbHkxDB__StreamAdaptor layout");
