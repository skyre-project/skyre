// ExtraPrimitive -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPrimitive.cpp;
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

struct BGSPrimitive;
struct BSExtraData;
struct ExtraPrimitive;

struct ExtraPrimitive_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPrimitive* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPrimitive* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPrimitive_vtbl) == 0x18, "ExtraPrimitive vtable");

struct BGSPrimitiveBox;  // classhdr: method type
struct ExtraPrimitive : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPrimitive();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140186060
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140186040

    // flat union member was: const ExtraPrimitive_vtbl* vtbl;              // classhdr: vtable access

    BGSPrimitive* primitive;                  // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_140179eb0();              // sub_140179eb0
    SKD_METHOD ExtraPrimitive* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14017d610
    __declspec(noinline) void Destruct_14016d700(BGSPrimitiveBox* val /* src: GUESS (medium) */); // sub_14016d700
};

static_assert(sizeof(ExtraPrimitive) == 0x18, "ExtraPrimitive layout");
static_assert(offsetof(ExtraPrimitive, next) == 0x08, "ExtraPrimitive layout");
static_assert(offsetof(ExtraPrimitive, primitive) == 0x10, "ExtraPrimitive layout");
