// BSScaleformFileOpener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/BSScaleformFileOpener.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScaleformFileOpener;

struct BSScaleformFileOpener_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
};
static_assert(sizeof(BSScaleformFileOpener_vtbl) == 0x20, "BSScaleformFileOpener vtable");

struct BSScaleformFileOpener {
    int32_t refCount;                         // 08  src: FO4_PDB (confidence: medium) BSScaleformFileOpener::RefCount
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10  src: FO4_PDB (confidence: medium) BSScaleformFileOpener::SType
    unsigned char _pad_14[0x4];
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScaleformFileOpener();            // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown

    // flat union member was: const BSScaleformFileOpener_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScaleformFileOpener* Construct();           // sub_141174070
    SKD_METHOD __int64 OpenFile(__int64 handle /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, int mode /* src: GUESS (low) */); // sub_1411740d0
    SKD_METHOD char* OpenFileEx(const char* path /* src: GUESS (high) */, char* logSink /* src: GUESS (medium) */);         // sub_141174150
    SKD_METHOD BSScaleformFileOpener* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_1411756b0
    static __declspec(noinline) void FlushReleases(unsigned char flag); // sub_141174580
    static SKD_METHOD void KillSDM();                   // sub_1411745e0
    static SKD_METHOD long long InitSDM();              // sub_141174400
};

static_assert(sizeof(BSScaleformFileOpener) == 0x18, "BSScaleformFileOpener layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
