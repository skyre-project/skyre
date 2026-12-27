// ExtraGIDBuffer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraGIDBuffer.cpp;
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
struct ExtraGIDBuffer;

struct ExtraGIDBuffer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraGIDBuffer* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraGIDBuffer* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraGIDBuffer_vtbl) == 0x18, "ExtraGIDBuffer vtable");

struct ExtraGIDBuffer : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraGIDBuffer();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401563e0

    // flat union member was: const ExtraGIDBuffer_vtbl* vtbl;              // classhdr: vtable access

    void* buffer;                             // 10  std::int8_t*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14017bd10
    SKD_METHOD ExtraGIDBuffer* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_14017cb30
};

static_assert(sizeof(ExtraGIDBuffer) == 0x18, "ExtraGIDBuffer layout");
static_assert(offsetof(ExtraGIDBuffer, next) == 0x08, "ExtraGIDBuffer layout");
static_assert(offsetof(ExtraGIDBuffer, buffer) == 0x10, "ExtraGIDBuffer layout");
