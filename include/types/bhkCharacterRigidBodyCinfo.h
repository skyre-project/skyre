// bhkCharacterRigidBodyCinfo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterRigidBodyCinfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkCharacterRigidBodyCinfo;

struct bhkCharacterRigidBodyCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(bhkCharacterRigidBodyCinfo_vtbl) == 0x18, "bhkCharacterRigidBodyCinfo vtable");

struct bhkCharacterRigidBodyCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterRigidBodyCinfo();       // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const bhkCharacterRigidBodyCinfo_vtbl* vtbl;  // classhdr: vtable access

    uint16_t memSizeAndFlags;                 // 08  std::uint16_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_A[0x6];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_14109c360
};

static_assert(sizeof(bhkCharacterRigidBodyCinfo) == 0x10, "bhkCharacterRigidBodyCinfo layout");
static_assert(offsetof(bhkCharacterRigidBodyCinfo, memSizeAndFlags) == 0x08, "bhkCharacterRigidBodyCinfo layout");
