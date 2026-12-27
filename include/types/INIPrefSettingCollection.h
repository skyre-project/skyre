// INIPrefSettingCollection -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/INIPrefSettingCollection.cpp;
// keep it in step with the class file.
// REAL BASES: INISettingCollection at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at INISettingCollection=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/INISettingCollection.h"

struct T;
struct INIPrefSettingCollection;

struct INIPrefSettingCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(INIPrefSettingCollection* self, unsigned int flags);
    /* 001 */ void (*InsertSetting)(INIPrefSettingCollection* self, void* setting);
    /* 002 */ void (*RemoveSetting)(INIPrefSettingCollection* self, void* setting);
    /* 003 */ bool (*WriteSetting)(INIPrefSettingCollection* self, void* setting);
    /* 004 */ bool (*ReadSetting)(INIPrefSettingCollection* self, void* setting);
    /* 005 */ bool (*OpenHandle)(INIPrefSettingCollection* self, bool create);
    /* 006 */ bool (*CloseHandle)(INIPrefSettingCollection* self);
    /* 007 */ void* Unk_07;
    /* 008 */ void (*WriteAllSettings)(INIPrefSettingCollection* self);
    /* 009 */ void (*ReadAllSettings)(INIPrefSettingCollection* self);
};
static_assert(sizeof(INIPrefSettingCollection_vtbl) == 0x50, "INIPrefSettingCollection vtable");

struct INIPrefSettingCollection : public INISettingCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~INIPrefSettingCollection();         // slot 000
    virtual void Unk_07() override;                     // slot 007  retail: sub_140cedde0
    virtual void WriteAllSettings() override;           // slot 008  retail: sub_140ceddf0
    virtual __declspec(noinline) void ReadAllSettings() override; // slot 009  sub_140cede70

    // flat union member was: const INIPrefSettingCollection_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD INIPrefSettingCollection* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14019ed70
    SKD_METHOD bool WriteAllSettings_140ceddf0();       // sub_140ceddf0
};

static_assert(sizeof(INIPrefSettingCollection) == 0x128, "INIPrefSettingCollection layout");
static_assert(offsetof(INIPrefSettingCollection, subKey) == 0x08, "INIPrefSettingCollection layout");
static_assert(offsetof(INIPrefSettingCollection, handle) == 0x110, "INIPrefSettingCollection layout");
static_assert(offsetof(INIPrefSettingCollection, settings) == 0x118, "INIPrefSettingCollection layout");
