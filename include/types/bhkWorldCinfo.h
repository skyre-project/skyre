// bhkWorldCinfo -- hkpWorldCinfo with the game's own default values; it adds no members. CommonLib has the same names, but
// its offsets between 60 and 78 are too low.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkWorldCinfo.cpp;
// keep it in step with the class file.
// REAL BASES: hkpWorldCinfo at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpWorldCinfo.h"

struct bhkWorldCinfo;

struct bhkWorldCinfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkWorldCinfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkWorldCinfo* self);
    /* 002 */ void (*calcContentStatistics)(bhkWorldCinfo* self, void* collector, void* class_);
};
static_assert(sizeof(bhkWorldCinfo_vtbl) == 0x18, "bhkWorldCinfo vtable");

struct bhkWorldCinfo : public hkpWorldCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkWorldCinfo();                    // slot 000
    virtual void* getClassType();                       // slot 001
    virtual void calcContentStatistics(void* collector, void* class_); // slot 002

    // flat union member was: const bhkWorldCinfo_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkWorldCinfo* DeletingDtor(unsigned flags /* src: GUESS (low) */) noexcept;       // sub_1402d3a40
    SKD_METHOD bhkWorldCinfo* Construct();              // sub_141048aa0
};

static_assert(sizeof(bhkWorldCinfo) == 0x100, "bhkWorldCinfo layout");
