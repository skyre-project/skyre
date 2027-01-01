// HavokFileStreambufReader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HavokFileStreambufReader.cpp;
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

struct BSFile;
struct HavokFileStreambufReader;

struct Opaque_1403fdce0_buffer;  // classhdr: method type
struct Opaque_1403fdce0_context;  // classhdr: method type
struct HavokFileStreambufReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HavokFileStreambufReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(HavokFileStreambufReader* self);
    /* 002 */ void (*calcContentStatistics)(HavokFileStreambufReader* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ void* read;
    /* 005 */ void* skip;
    /* 006 */ void* markSupported;
    /* 007 */ void* setMark;
    /* 008 */ void* rewindToMark;
    /* 009 */ void* seekTellSupported;
    /* 00A */ void* seek;
    /* 00B */ void* tell;
    /* 00C */ void* sysGetFileSize;  // src: FO4_PDB
};
static_assert(sizeof(HavokFileStreambufReader_vtbl) == 0x68, "HavokFileStreambufReader vtable");

struct HavokFileStreambufReader : public hkStreamReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HavokFileStreambufReader();         // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_1403fdd80
    virtual int32_t read(void* buf, int32_t nbytes) override; // slot 004  retail: sub_1403fdce0
    virtual int32_t seek(int32_t offset, int32_t whence) override; // slot 00A  retail: sub_1403fdd20
    virtual SKD_METHOD int tell() override;             // slot 00B  sub_1403fdd50
    virtual void sysGetFileSize();                      // slot 00C  signature unknown

    // flat union member was: const HavokFileStreambufReader_vtbl* vtbl;    // classhdr: vtable access

    BSFile* file;                             // 10  (FO4_PDB: BSFile)  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t owned;                            // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_1403fdc90
    SKD_METHOD int read(Opaque_1403fdce0_buffer* buffer /* src: GUESS (low) */, Opaque_1403fdce0_context* context /* src: GUESS (low) */);      // sub_1403fdce0
    SKD_METHOD int seek();                              // sub_1403fdd20
    __declspec(noinline) HavokFileStreambufReader* DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept;       // sub_1403fe530
    SKD_METHOD uint8_t* isOk_1403fdd80(uint8_t* out);   // sub_1403fdd80
    SKD_METHOD unsigned int sysGetFileSize_1403fdda0(); // sub_1403fdda0
};

static_assert(sizeof(HavokFileStreambufReader) == 0x20, "HavokFileStreambufReader layout");
static_assert(offsetof(HavokFileStreambufReader, memSizeAndFlags) == 0x08, "HavokFileStreambufReader layout");
static_assert(offsetof(HavokFileStreambufReader, referenceCount) == 0x0A, "HavokFileStreambufReader layout");
static_assert(offsetof(HavokFileStreambufReader, file) == 0x10, "HavokFileStreambufReader layout");
static_assert(offsetof(HavokFileStreambufReader, owned) == 0x18, "HavokFileStreambufReader layout");
