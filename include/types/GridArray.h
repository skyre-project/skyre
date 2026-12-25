// GridArray -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/GridArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"

struct GridArray;

struct GridArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GridArray* self, unsigned int flags);
    /* 001 */ void (*DetachAll)(GridArray* self);
    /* 002 */ void (*KillAll)(GridArray* self);
    /* 003 */ bool (*SetCenter)(GridArray* self, int32_t x, int32_t y);
    /* 004 */ void (*Shift)(GridArray* self, int32_t x, int32_t y);
    /* 005 */ void (*Detach)(GridArray* self, uint32_t x, uint32_t y);
    /* 006 */ void (*ClearItem)(GridArray* self, uint32_t x, uint32_t y);
    /* 007 */ void (*MoveItem)(GridArray* self, uint32_t fromX, uint32_t fromY, uint32_t toX, uint32_t toY);
    /* 008 */ void (*SwapItem)(GridArray* self, uint32_t fromX, uint32_t fromY, uint32_t toX, uint32_t toY);
};
static_assert(sizeof(GridArray_vtbl) == 0x48, "GridArray vtable");

struct GridArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GridArray();                        // slot 000
    virtual void DetachAll();                           // slot 001
    virtual void KillAll();                             // slot 002
    virtual bool SetCenter(int32_t x, int32_t y);       // slot 003
    virtual void Shift(int32_t x, int32_t y);           // slot 004
    virtual void Detach(uint32_t x, uint32_t y);        // slot 005
    virtual void ClearItem(uint32_t x, uint32_t y);     // slot 006
    virtual void MoveItem(uint32_t fromX, uint32_t fromY, uint32_t toX, uint32_t toY); // slot 007
    virtual void SwapItem(uint32_t fromX, uint32_t fromY, uint32_t toX, uint32_t toY); // slot 008

    // flat union member was: const GridArray_vtbl* vtbl;                   // classhdr: vtable access

    uint32_t centerX;                         // 08  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t centerY;                         // 0C  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t length;                          // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int VisitMatchingItems(s64* ctxPtr /* src: GUESS (low) */, s64 target /* src: GUESS (medium) */); // sub_1403dbcf0
};

static_assert(sizeof(GridArray) == 0x18, "GridArray layout");
static_assert(offsetof(GridArray, centerX) == 0x08, "GridArray layout");
static_assert(offsetof(GridArray, centerY) == 0x0C, "GridArray layout");
static_assert(offsetof(GridArray, length) == 0x10, "GridArray layout");
static_assert(offsetof(GridArray, pad14) == 0x14, "GridArray layout");
