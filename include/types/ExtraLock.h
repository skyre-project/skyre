// ExtraLock -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLock.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct REFR_LOCK;
struct ExtraLock;

struct ExtraLock_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLock* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLock* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLock_vtbl) == 0x18, "ExtraLock vtable");

struct ExtraLock : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLock();                        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140180fd0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140180ef0

    // flat union member was: const ExtraLock_vtbl* vtbl;                   // classhdr: vtable access

    REFR_LOCK* lock;                          // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d140
    SKD_METHOD void** Destruct();                       // sub_140180eb0
    SKD_METHOD unsigned int IsNotEqual_140180ef0(BSExtraData* rhs); // sub_140180ef0
};

static_assert(sizeof(ExtraLock) == 0x18, "ExtraLock layout");
static_assert(offsetof(ExtraLock, next) == 0x08, "ExtraLock layout");
static_assert(offsetof(ExtraLock, lock) == 0x10, "ExtraLock layout");
