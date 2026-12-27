// PathingCell -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingCell/PathingCell.cpp, src/shared/pathfinding/PathingCell/PathingCell_p2.cpp, src/shared/pathfinding/PathingCell/PathingCell_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingCell at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingCell=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingCell.h"

struct BSPathingNumericIDVisitor;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct bhkWorld;
struct PathingCell;

struct TESObjectCELL;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct PathingCell_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingCell* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingCell* self);
    /* 002 */ void (*Write)(PathingCell* self, BSPathingStreamWrite* stream);
    /* 003 */ void (*Read)(PathingCell* self, BSPathingStreamRead* stream);
    /* 004 */ void (*FixupNumericID)(PathingCell* self, BSPathingNumericIDVisitor* visitor);
    /* 005 */ void (*GetSpace)(PathingCell* self, void* out);
    /* 006 */ bhkWorld* (*GetBhkWorld)(PathingCell* self);
    /* 007 */ bool (*QValid)(PathingCell* self);
    /* 008 */ bool (*QAttached)(PathingCell* self);
    /* 009 */ bool (*QLoaded)(PathingCell* self);
    /* 00A */ bool (*IsInSameSpace)(PathingCell* self, void* otherCell);
};
static_assert(sizeof(PathingCell_vtbl) == 0x58, "PathingCell vtable");

struct PathingCell : public BSPathingCell {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingCell();                      // slot 000
    virtual SKD_METHOD unsigned int GetType() override; // slot 001  sub_1404e0020
    virtual SKD_METHOD void Write(BSPathingStreamWrite* arStream /* name src: FO4_PDB */) override; // slot 002  sub_1404e0060
    virtual void Read(BSPathingStreamRead* stream) override; // slot 003  retail: sub_1404e00b0
    virtual SKD_METHOD void FixupNumericID(BSPathingNumericIDVisitor* visitor) override; // slot 004  sub_1404e01d0
    virtual void GetSpace(void* out) override;          // slot 005  retail: sub_1404e03c0
    virtual SKD_METHOD bhkWorld* GetBhkWorld() override; // slot 006  sub_1404e0460
    virtual bool QValid() override;                     // slot 007  retail: sub_1404e0490
    virtual SKD_METHOD bool QAttached() override;       // slot 008  sub_1404e04b0
    virtual SKD_METHOD bool QLoaded() override;         // slot 009  sub_1404e04e0
    virtual bool IsInSameSpace(void* otherCell) override; // slot 00A  retail: sub_1404e0520

    // flat union member was: const PathingCell_vtbl* vtbl;                 // classhdr: vtable access

    clib::BV_PathingCell_pathingCellInfo pathingCellInfo; // 10  PathingCellInfo (view: our accesses)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingCell* Construct(const unsigned* key /* src: GUESS (high) */);           // sub_1404dff90
    SKD_METHOD __int64 Read_1404e00b0(BSPathingStreamRead* stream /* src: GUESS (high) */); // sub_1404e00b0
    SKD_METHOD char* GetParentSpace();                  // sub_1404e0230
    __declspec(noinline) void GetSpace(void** a_out /* src: GUESS (high) */);           // sub_1404e03c0
    SKD_METHOD unsigned int IsInSameSpace(void** aspOtherCell /* name src: FO4_PDB */);           // sub_1404e0520
    SKD_METHOD PathingCell* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404e0890
    SKD_METHOD TESObjectCELL* GetCell();                // sub_1404e0340
    SKD_METHOD TESForm* GetWaterForm();                 // sub_1404e02b0
    static SKD_METHOD unsigned GetClassType();          // sub_1404dffe0
    SKD_METHOD TESForm* GetWorldSpace();                // sub_1404e0270
};

static_assert(sizeof(PathingCell) == 0x18, "PathingCell layout");
static_assert(offsetof(PathingCell, _refCount) == 0x08, "PathingCell layout");
static_assert(offsetof(PathingCell, unk0C) == 0x0C, "PathingCell layout");
static_assert(offsetof(PathingCell, pathingCellInfo) == 0x10, "PathingCell layout");
