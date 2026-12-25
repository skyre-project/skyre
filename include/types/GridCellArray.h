// GridCellArray -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/GridCellArray/GridCellArray.cpp, src/game/misc/GridCellArray/GridCellArray_p2.cpp;
// keep it in step with the class file.
// REAL BASES: GridArray at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at GridArray=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/GridArray.h"

struct TESObjectCELL;
struct GridCellArray;

struct Struct_1402ba8b0;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct Opaque_140227750_target;  // classhdr: method type
struct GridCellArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GridCellArray* self, unsigned int flags);
    /* 001 */ void (*DetachAll)(GridCellArray* self);
    /* 002 */ void (*KillAll)(GridCellArray* self);
    /* 003 */ bool (*SetCenter)(GridCellArray* self, int32_t x, int32_t y);
    /* 004 */ void (*Shift)(GridCellArray* self, int32_t x, int32_t y);
    /* 005 */ void (*Detach)(GridCellArray* self, uint32_t x, uint32_t y);
    /* 006 */ void (*ClearItem)(GridCellArray* self, uint32_t x, uint32_t y);
    /* 007 */ void (*MoveItem)(GridCellArray* self, uint32_t fromX, uint32_t fromY, uint32_t toX, uint32_t toY);
    /* 008 */ void (*SwapItem)(GridCellArray* self, uint32_t fromX, uint32_t fromY, uint32_t toX, uint32_t toY);
};
static_assert(sizeof(GridCellArray_vtbl) == 0x48, "GridCellArray vtable");

struct GridCellArray : public GridArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GridCellArray();                    // slot 000
    virtual void KillAll() override;                    // slot 002  retail: sub_140227280
    virtual bool SetCenter(int32_t x, int32_t y) override; // slot 003  retail: sub_1402272b0
    virtual void Detach(uint32_t x, uint32_t y) override; // slot 005  retail: sub_140227330
    virtual SKD_METHOD void ClearItem(uint32_t row, uint32_t col) override; // slot 006  sub_1402273a0
    virtual SKD_METHOD void MoveItem(uint32_t r1, uint32_t c1, uint32_t r2, uint32_t c2) override; // slot 007  sub_1402273e0
    virtual void SwapItem(uint32_t fromX, uint32_t fromY, uint32_t toX, uint32_t toY) override; // slot 008  retail: sub_140227440

    // flat union member was: const GridCellArray_vtbl* vtbl;               // classhdr: vtable access

    TESObjectCELL** cells;                    // 18
    clib::NiPoint3 worldCenter;               // 20  NiPoint3
    bool land3DAttached;                      // 2C
    unsigned char _pad_2D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD GridCellArray* Construct();              // sub_140226fa0
    SKD_METHOD void Destruct();                         // sub_140227090
    SKD_METHOD __int64 SwapItem_140227440(unsigned fromX, unsigned fromY, unsigned toX, unsigned toY);           // sub_140227440
    SKD_METHOD void SetCell(unsigned long long x /* src: GUESS (high) */, unsigned long long y /* src: GUESS (high) */, TESObjectCELL* cell /* src: GUESS (medium) */); // sub_140227190
    SKD_METHOD char GetAttached(uint32_t x /* src: GUESS (high) */, uint32_t y /* src: GUESS (high) */);    // sub_1402271d0
    SKD_METHOD void Init(bool flag);                    // sub_140227250
    SKD_METHOD void AttachAllLand3D();                  // sub_140227510
    SKD_METHOD void UpdateDistantLandBlending();        // sub_1402275f0
    SKD_METHOD void RunReferenceMovement(Struct_1402ba8b0* arOutRefsToMoveToNewSpacesA /* name src: FO4_PDB */); // sub_140227670
    SKD_METHOD void AttachToWorld(NiNode* val /* src: GUESS (low) */, unsigned long long x /* src: GUESS (medium) */, unsigned long long y /* src: GUESS (medium) */); // sub_140227710
    SKD_METHOD void UpdateManagedNodes(float f /* src: GUESS (medium) */, Opaque_140227750_target* target /* src: GUESS (low) */); // sub_140227750
    SKD_METHOD void UpdateManagedNodeTransforms();      // sub_140227810
    SKD_METHOD void ForEachCell_1402278e0(void* arg /* src: GUESS (low) */); // sub_1402278e0
    SKD_METHOD void RunAnimations();                    // sub_140227970
    SKD_METHOD void RemoveItemFromAllCells(void* target /* src: GUESS (low) */); // sub_140227aa0
    SKD_METHOD bool HasAllCellsLoaded();                // sub_140227210
    SKD_METHOD void ShowLandBorders(unsigned int arg2 /* src: GUESS (low) */, unsigned int arg3 /* src: GUESS (low) */); // sub_1402279f0
};

static_assert(sizeof(GridCellArray) == 0x30, "GridCellArray layout");
static_assert(offsetof(GridCellArray, centerX) == 0x08, "GridCellArray layout");
static_assert(offsetof(GridCellArray, centerY) == 0x0C, "GridCellArray layout");
static_assert(offsetof(GridCellArray, length) == 0x10, "GridCellArray layout");
static_assert(offsetof(GridCellArray, pad14) == 0x14, "GridCellArray layout");
static_assert(offsetof(GridCellArray, cells) == 0x18, "GridCellArray layout");
static_assert(offsetof(GridCellArray, worldCenter) == 0x20, "GridCellArray layout");
static_assert(offsetof(GridCellArray, land3DAttached) == 0x2C, "GridCellArray layout");
