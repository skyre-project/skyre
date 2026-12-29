// BSTaskletData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTaskletData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTaskletData;

struct BSTaskletData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTaskletData* self, unsigned int flags);
    /* 001 */ bool (*OnStartup)(BSTaskletData* self);
    /* 002 */ void (*Process)(BSTaskletData* self);
    /* 003 */ void (*OnComplete)(BSTaskletData* self);
};
static_assert(sizeof(BSTaskletData_vtbl) == 0x20, "BSTaskletData vtable");

struct BSTaskletData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTaskletData();                    // slot 000
    virtual bool OnStartup();                           // slot 001
    virtual void Process();                             // slot 002
    virtual void OnComplete();                          // slot 003

    // flat union member was: const BSTaskletData_vtbl* vtbl;               // classhdr: vtable access

    bool yielding;                            // 08
    uint8_t pad09[7];                         // 09  std::uint8_t [7]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTaskletData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1403fb670
};

static_assert(sizeof(BSTaskletData) == 0x10, "BSTaskletData layout");
static_assert(offsetof(BSTaskletData, yielding) == 0x08, "BSTaskletData layout");
static_assert(offsetof(BSTaskletData, pad09) == 0x09, "BSTaskletData layout");
