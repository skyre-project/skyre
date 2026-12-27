// BSExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSExtraData.cpp, src/game/actors/BSExtraData.cpp, src/shared/tesforms/BSExtraData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSExtraData;

struct TESFaction;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BSExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSExtraData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(BSExtraData* self, BSExtraData* rhs);
};
static_assert(sizeof(BSExtraData_vtbl) == 0x18, "BSExtraData vtable");

struct BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSExtraData();                      // slot 000
    virtual void GetType();                             // slot 001  signature unknown
    virtual bool IsNotEqual(BSExtraData* rhs);          // slot 002

    // flat union member was: const BSExtraData_vtbl* vtbl;                 // classhdr: vtable access

    BSExtraData* next;                        // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSExtraData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140156400
    SKD_METHOD void** Destruct_1402f81a0();             // sub_1402f81a0
    SKD_METHOD long long SetFactionRank(TESFaction* key /* src: GUESS (medium) */, unsigned val /* src: GUESS (medium) */); // sub_1401858f0
    SKD_METHOD void SaveField_0x10(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_14018b220
};

static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData layout");
static_assert(offsetof(BSExtraData, next) == 0x08, "BSExtraData layout");
