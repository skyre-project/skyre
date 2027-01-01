// ExtraLinkedRefChildren -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLinkedRefChildren.cpp;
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
struct ExtraLinkedRefChildren;

struct ExtraLinkedRefChildren_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLinkedRefChildren* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLinkedRefChildren* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLinkedRefChildren_vtbl) == 0x18, "ExtraLinkedRefChildren vtable");

struct ExtraLinkedRefChildren : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLinkedRefChildren();           // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182cb0

    // flat union member was: const ExtraLinkedRefChildren_vtbl* vtbl;      // classhdr: vtable access

    unsigned char linkedChildren[0x8];        // 10
    void* unk18;                              // 18  src: SHAPE (as its methods read it)
    unsigned char _pad_20[0x8];
    int32_t linkedChildCount;                 // 28  std::int32_t  // src: GUESS (confidence: medium) (size of the linked children array, zeroed when it is freed)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraLinkedRefChildren* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14017d010
};

static_assert(sizeof(ExtraLinkedRefChildren) == 0x30, "ExtraLinkedRefChildren layout");
static_assert(offsetof(ExtraLinkedRefChildren, next) == 0x08, "ExtraLinkedRefChildren layout");
static_assert(offsetof(ExtraLinkedRefChildren, linkedChildren) == 0x10, "ExtraLinkedRefChildren layout");
static_assert(offsetof(ExtraLinkedRefChildren, linkedChildCount) == 0x28, "ExtraLinkedRefChildren layout");
