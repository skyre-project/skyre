// BSOStream -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSOStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResource__Stream;
struct BSOStream;

struct Opaque_140eceac0_p4;  // classhdr: method type
struct BSOStream_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSOStream_vtbl) == 0x8, "BSOStream vtable");

struct BSOStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSOStream();                        // slot 000

    // flat union member was: const BSOStream_vtbl* vtbl;                   // classhdr: vtable access

    BSResource__Stream* stream;               // 08  // src: GUESS (confidence: medium) (owned ref-counted stream object released on destruction)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSOStream* OpenOStream(const char* name /* src: GUESS (medium) */, Opaque_140eceac0_p4* arg3 /* src: GUESS (low) */);         // sub_140fe4900
    SKD_METHOD BSOStream* Construct_140fe49f0(void* handle__p); // sub_140fe49f0
    SKD_METHOD long long Destruct();                    // sub_140fe4af0
    SKD_METHOD BSOStream* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fe4e90
};

static_assert(sizeof(BSOStream) == 0x10, "BSOStream layout");
static_assert(offsetof(BSOStream, stream) == 0x08, "BSOStream layout");
