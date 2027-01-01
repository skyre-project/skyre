// BSIStream -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIStream/BSIStream.cpp, src/game/misc/BSIStream/BSIStream_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIStream;

struct Opaque_140eceac0_p4;  // classhdr: method type
struct BSIStream_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSIStream_vtbl) == 0x8, "BSIStream vtable");

struct BSIStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIStream();                        // slot 000

    // flat union member was: const BSIStream_vtbl* vtbl;                   // classhdr: vtable access

    void* resourceStream;                     // 08  // src: GUESS (confidence: high) (Refcounted BSResource stream: reads go through it, destructor calls DoClose on it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIStream* OpenFile(const char* name /* src: GUESS (medium) */, Opaque_140eceac0_p4* ctx /* src: GUESS (low) */);            // sub_140fe46b0
    SKD_METHOD BSIStream* Construct_140fe47a0(void** objRef /* src: GUESS (medium) */); // sub_140fe47a0
    __declspec(noinline) void Destruct() noexcept;                         // sub_140fe48a0
    SKD_METHOD BSIStream* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_140fe4e10
};

static_assert(sizeof(BSIStream) == 0x10, "BSIStream layout");
static_assert(offsetof(BSIStream, resourceStream) == 0x08, "BSIStream layout");
