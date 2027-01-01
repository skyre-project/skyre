// bhkAcousticSpacePhantomCallbackShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkAcousticSpacePhantomCallbackShape.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkAcousticSpacePhantomCallbackShape;

struct bhkAcousticSpacePhantomCallbackShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkAcousticSpacePhantomCallbackShape* self, unsigned int flags);
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* phantomEnterEvent;  // src: FNV_XBOX_PDB
    /* 00C */ void* phantomLeaveEvent;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(bhkAcousticSpacePhantomCallbackShape_vtbl) == 0x68, "bhkAcousticSpacePhantomCallbackShape vtable");

struct bhkAcousticSpacePhantomCallbackShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkAcousticSpacePhantomCallbackShape(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual SKD_METHOD long long phantomEnterEvent(long long a2 /* src: GUESS (low) */, long long a3 /* src: GUESS (low) */); // slot 00B  sub_141083b00
    virtual SKD_METHOD __int64 phantomLeaveEvent(__int64 recordArg2 /* src: GUESS (low) */, __int64 recordArg3 /* src: GUESS (low) */); // slot 00C  sub_141083b50

    // flat union member was: const bhkAcousticSpacePhantomCallbackShape_vtbl* vtbl; // classhdr: vtable access

    uint16_t memSizeAndFlags;                 // 08  std::uint16_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_A[0x6];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkAcousticSpacePhantomCallbackShape* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_1402f9230
};

static_assert(sizeof(bhkAcousticSpacePhantomCallbackShape) == 0x10, "bhkAcousticSpacePhantomCallbackShape layout");
static_assert(offsetof(bhkAcousticSpacePhantomCallbackShape, memSizeAndFlags) == 0x08, "bhkAcousticSpacePhantomCallbackShape layout");
