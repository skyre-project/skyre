// MagicItemData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicItemData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESForm;
struct MagicItemData;

struct SpellItem;  // classhdr: method type
struct MagicItemData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicItemData* self, unsigned int flags);
    /* 001 */ const char* (*GetName)(MagicItemData* self);
    /* 002 */ uint32_t (*GetCount)(MagicItemData* self);
    /* 003 */ uint32_t (*GetEquipState)(MagicItemData* self);
    /* 004 */ uint32_t (*GetFilterFlag)(MagicItemData* self);
    /* 005 */ bool (*GetFavorite)(MagicItemData* self);
    /* 006 */ bool (*GetEnabled)(MagicItemData* self);
};
static_assert(sizeof(MagicItemData_vtbl) == 0x38, "MagicItemData vtable");

struct MagicItemData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicItemData();                    // slot 000
    virtual const char* GetName();                      // slot 001
    virtual uint32_t GetCount();                        // slot 002
    virtual uint32_t GetEquipState();                   // slot 003
    virtual SKD_METHOD unsigned int GetFilterFlag();    // slot 004  sub_140951d30
    virtual SKD_METHOD unsigned int GetFavorite();      // slot 005  sub_140951e40
    virtual bool GetEnabled();                          // slot 006

    // flat union member was: const MagicItemData_vtbl* vtbl;               // classhdr: vtable access

    clib::BSString effectDesc;                // 08  BSString
    TESForm* baseForm;                        // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MagicItemData* Construct(void** movieSlot /* src: GUESS (medium) */, SpellItem* owner /* src: GUESS (low) */);           // sub_1409551d0
    SKD_METHOD void Destruct();                         // sub_140955a50
    SKD_METHOD MagicItemData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1409565b0
    SKD_METHOD void* GetName_140951d00();               // sub_140951d00
    SKD_METHOD char GetEnabled_140951e80();             // sub_140951e80
};

static_assert(sizeof(MagicItemData) == 0x20, "MagicItemData layout");
static_assert(offsetof(MagicItemData, effectDesc) == 0x08, "MagicItemData layout");
static_assert(offsetof(MagicItemData, baseForm) == 0x18, "MagicItemData layout");
