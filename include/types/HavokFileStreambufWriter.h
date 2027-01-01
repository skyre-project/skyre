// HavokFileStreambufWriter -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/HavokFileStreambufWriter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSFile;
struct HavokFileStreambufWriter;

struct Opaque_1403fdee0_buf;  // classhdr: method type
struct Opaque_1403fdee0_data;  // classhdr: method type
struct HavokFileStreambufWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HavokFileStreambufWriter* self, unsigned int flags);
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(HavokFileStreambufWriter_vtbl) == 0x48, "HavokFileStreambufWriter vtable");

struct HavokFileStreambufWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HavokFileStreambufWriter();         // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown

    // flat union member was: const HavokFileStreambufWriter_vtbl* vtbl;    // classhdr: vtable access

    int32_t memSizeAndRefCount;               // 08  std::int32_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    BSFile* file;                             // 10  // src: FNV_XBOX_PDB
    bool owned;                               // 18  // src: FNV_XBOX_PDB
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HavokFileStreambufWriter* Construct(const char* name /* src: GUESS (medium) */);           // sub_1403fddc0
    SKD_METHOD int write(Opaque_1403fdee0_buf* buf /* src: GUESS (low) */, Opaque_1403fdee0_data* data /* src: GUESS (low) */);      // sub_1403fdee0
    SKD_METHOD int seek(int offset, int whence);                              // sub_1403fdf30
    __declspec(noinline) HavokFileStreambufWriter* DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept;       // sub_1403fe5f0
    SKD_METHOD void** Destruct_1403fde80();             // sub_1403fde80
    SKD_METHOD int tell();                              // sub_1403fdf60
    SKD_METHOD char* isOk(char* out /* src: GUESS (medium) */); // sub_1403fdf90
};

static_assert(sizeof(HavokFileStreambufWriter) == 0x20, "HavokFileStreambufWriter layout");
static_assert(offsetof(HavokFileStreambufWriter, memSizeAndRefCount) == 0x08, "HavokFileStreambufWriter layout");
static_assert(offsetof(HavokFileStreambufWriter, file) == 0x10, "HavokFileStreambufWriter layout");
static_assert(offsetof(HavokFileStreambufWriter, owned) == 0x18, "HavokFileStreambufWriter layout");
