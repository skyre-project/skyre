// ExtraReferenceHandle -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraReferenceHandle.cpp;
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
struct ExtraReferenceHandle;

struct ExtraReferenceHandle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraReferenceHandle* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraReferenceHandle* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraReferenceHandle_vtbl) == 0x18, "ExtraReferenceHandle vtable");

struct ExtraReferenceHandle : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraReferenceHandle();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181980
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181970

    // flat union member was: const ExtraReferenceHandle_vtbl* vtbl;        // classhdr: vtable access

    uint32_t containerRef;                    // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017d7c0
};

static_assert(sizeof(ExtraReferenceHandle) == 0x18, "ExtraReferenceHandle layout");
static_assert(offsetof(ExtraReferenceHandle, next) == 0x08, "ExtraReferenceHandle layout");
static_assert(offsetof(ExtraReferenceHandle, containerRef) == 0x10, "ExtraReferenceHandle layout");
static_assert(offsetof(ExtraReferenceHandle, pad14) == 0x14, "ExtraReferenceHandle layout");
