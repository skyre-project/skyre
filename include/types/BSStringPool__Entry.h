// BSStringPool::Entry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSStringPool__Entry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSStringPool__Entry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* _left;                              // 00  Entry*
    uint16_t _crc;                            // 08  volatile std::uint16_t
    unsigned char _pad_A[0xE];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void release8();                         // sub_140eb2360
    SKD_METHOD long long release16();                   // sub_140eb2570
};

static_assert(sizeof(BSStringPool__Entry) == 0x18, "BSStringPool__Entry layout");
static_assert(offsetof(BSStringPool__Entry, _left) == 0x00, "BSStringPool__Entry layout");
static_assert(offsetof(BSStringPool__Entry, _crc) == 0x08, "BSStringPool__Entry layout");
