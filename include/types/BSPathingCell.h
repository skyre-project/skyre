// BSPathingCell -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingCell.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSPathingNumericIDVisitor;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct bhkWorld;
struct BSPathingCell;

struct BSPathingCell_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPathingCell* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(BSPathingCell* self);
    /* 002 */ void (*Write)(BSPathingCell* self, BSPathingStreamWrite* stream);
    /* 003 */ void (*Read)(BSPathingCell* self, BSPathingStreamRead* stream);
    /* 004 */ void (*FixupNumericID)(BSPathingCell* self, BSPathingNumericIDVisitor* visitor);
    /* 005 */ void (*GetSpace)(BSPathingCell* self, void* out);
    /* 006 */ bhkWorld* (*GetBhkWorld)(BSPathingCell* self);
    /* 007 */ bool (*QValid)(BSPathingCell* self);
    /* 008 */ bool (*QAttached)(BSPathingCell* self);
    /* 009 */ bool (*QLoaded)(BSPathingCell* self);
    /* 00A */ bool (*IsInSameSpace)(BSPathingCell* self, void* otherCell);
};
static_assert(sizeof(BSPathingCell_vtbl) == 0x58, "BSPathingCell vtable");

struct BSPathingCell : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingCell();                    // slot 000
    virtual uint32_t GetType();                         // slot 001
    virtual void Write(BSPathingStreamWrite* stream);   // slot 002
    virtual void Read(BSPathingStreamRead* stream);     // slot 003
    virtual void FixupNumericID(BSPathingNumericIDVisitor* visitor); // slot 004
    virtual void GetSpace(void* out);                   // slot 005
    virtual bhkWorld* GetBhkWorld();                    // slot 006
    virtual bool QValid();                              // slot 007
    virtual bool QAttached();                           // slot 008
    virtual bool QLoaded();                             // slot 009
    virtual bool IsInSameSpace(void* otherCell);        // slot 00A

    // flat union member was: const BSPathingCell_vtbl* vtbl;               // classhdr: vtable access

    uint32_t unk0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingCell* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404e0860
};

static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell layout");
static_assert(offsetof(BSPathingCell, _refCount) == 0x08, "BSPathingCell layout");
static_assert(offsetof(BSPathingCell, unk0C) == 0x0C, "BSPathingCell layout");
