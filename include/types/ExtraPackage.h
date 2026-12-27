// ExtraPackage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPackage.cpp, src/shared/tesforms/ExtraPackage_p2.cpp;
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
struct TESPackage;
struct ExtraPackage;

struct ExtraPackage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPackage* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPackage* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPackage_vtbl) == 0x18, "ExtraPackage vtable");

struct ExtraPackage : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPackage();                     // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181a80

    // flat union member was: const ExtraPackage_vtbl* vtbl;                // classhdr: vtable access

    TESPackage* package;                      // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    int32_t index;                            // 18  std::int32_t
    uint32_t target;                          // 1C  ObjectRefHandle
    bool actionComplete;                      // 20
    bool activated;                           // 21
    bool doneOnce;                            // 22
    uint8_t unk23;                            // 23  std::uint8_t
    uint32_t unk24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14018f610
    SKD_METHOD void* Construct(TESPackage* package /* src: GUESS (medium) */, unsigned short actionIndex /* src: GUESS (medium) */, const unsigned* target /* src: GUESS (medium) */, bool flagBit0 /* src: GUESS (low) */, bool flagBit1 /* src: GUESS (low) */, bool flagBit2 /* src: GUESS (low) */);           // sub_140181a20
    SKD_METHOD void* Construct_1401819e0();             // sub_1401819e0
};

static_assert(sizeof(ExtraPackage) == 0x28, "ExtraPackage layout");
static_assert(offsetof(ExtraPackage, next) == 0x08, "ExtraPackage layout");
static_assert(offsetof(ExtraPackage, package) == 0x10, "ExtraPackage layout");
static_assert(offsetof(ExtraPackage, index) == 0x18, "ExtraPackage layout");
static_assert(offsetof(ExtraPackage, target) == 0x1C, "ExtraPackage layout");
static_assert(offsetof(ExtraPackage, actionComplete) == 0x20, "ExtraPackage layout");
static_assert(offsetof(ExtraPackage, activated) == 0x21, "ExtraPackage layout");
static_assert(offsetof(ExtraPackage, doneOnce) == 0x22, "ExtraPackage layout");
static_assert(offsetof(ExtraPackage, unk23) == 0x23, "ExtraPackage layout");
static_assert(offsetof(ExtraPackage, unk24) == 0x24, "ExtraPackage layout");
