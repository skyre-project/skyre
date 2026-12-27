// StandardItemData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/StandardItemData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct InventoryEntryData;
struct StandardItemData;

struct StandardItemData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(StandardItemData* self, unsigned int flags);
    /* 001 */ const char* (*GetName)(StandardItemData* self);
    /* 002 */ uint32_t (*GetCount)(StandardItemData* self);
    /* 003 */ uint32_t (*GetEquipState)(StandardItemData* self);
    /* 004 */ uint32_t (*GetFilterFlag)(StandardItemData* self);
    /* 005 */ uint32_t (*GetFavorite)(StandardItemData* self);
    /* 006 */ bool (*GetEnabled)(StandardItemData* self);
};
static_assert(sizeof(StandardItemData_vtbl) == 0x38, "StandardItemData vtable");

struct StandardItemData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StandardItemData();                 // slot 000
    virtual const char* GetName();                      // slot 001
    virtual SKD_METHOD unsigned int GetCount();         // slot 002  sub_14093fd30
    virtual SKD_METHOD unsigned int GetEquipState();    // slot 003  sub_14093fd40
    virtual SKD_METHOD unsigned GetFilterFlag();        // slot 004  sub_14093fef0
    virtual SKD_METHOD unsigned int GetFavorite();      // slot 005  sub_140940040
    virtual bool GetEnabled();                          // slot 006

    // flat union member was: const StandardItemData_vtbl* vtbl;            // classhdr: vtable access

    InventoryEntryData* objDesc;              // 08
    uint32_t owner;                           // 10  RefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(void* movieRef__p, uint64_t id /* src: GUESS (low) */, const uint32_t* value /* src: GUESS (low) */);           // sub_140903e60
    SKD_METHOD void** Destruct();                       // sub_140904500
    SKD_METHOD StandardItemData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140904d50
    SKD_METHOD void* GetName_14093fd20();               // sub_14093fd20
};

static_assert(sizeof(StandardItemData) == 0x18, "StandardItemData layout");
static_assert(offsetof(StandardItemData, objDesc) == 0x08, "StandardItemData layout");
static_assert(offsetof(StandardItemData, owner) == 0x10, "StandardItemData layout");
static_assert(offsetof(StandardItemData, pad14) == 0x14, "StandardItemData layout");
