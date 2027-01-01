// ExtraSavedAnimation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraSavedAnimation.cpp, src/shared/tesforms/ExtraSavedAnimation_p2.cpp;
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
struct ExtraSavedAnimation;

struct ExtraSavedAnimation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraSavedAnimation* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraSavedAnimation* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraSavedAnimation_vtbl) == 0x18, "ExtraSavedAnimation vtable");

struct ExtraSavedAnimation : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraSavedAnimation();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185070

    // flat union member was: const ExtraSavedAnimation_vtbl* vtbl;         // classhdr: vtable access

    clib::BGSLoadGameSubBuffer animationBuffer; // 10  BGSLoadGameSubBuffer

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017da30
    __declspec(noinline) void** Destruct();                       // sub_140184f80
    SKD_METHOD void DeleteBuffer();                     // sub_140185000
};

static_assert(sizeof(ExtraSavedAnimation) == 0x18, "ExtraSavedAnimation layout");
static_assert(offsetof(ExtraSavedAnimation, next) == 0x08, "ExtraSavedAnimation layout");
static_assert(offsetof(ExtraSavedAnimation, animationBuffer) == 0x10, "ExtraSavedAnimation layout");
