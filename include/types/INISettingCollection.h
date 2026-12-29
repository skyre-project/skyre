// INISettingCollection -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/settings/INISettingCollection.cpp, src/shared/tesforms/INISettingCollection.cpp;
// keep it in step with the class file.
// REAL BASES: SettingCollectionList (the family header of SettingCollectionList<Setting>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SettingCollectionList=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SettingCollectionList.h"

struct T;
struct INISettingCollection;

struct SettingT;  // classhdr: method type
struct INISettingCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(INISettingCollection* self, unsigned int flags);
    /* 001 */ void (*InsertSetting)(INISettingCollection* self, void* setting);
    /* 002 */ void (*RemoveSetting)(INISettingCollection* self, void* setting);
    /* 003 */ bool (*WriteSetting)(INISettingCollection* self, void* setting);
    /* 004 */ bool (*ReadSetting)(INISettingCollection* self, void* setting);
    /* 005 */ bool (*OpenHandle)(INISettingCollection* self, bool create);
    /* 006 */ bool (*CloseHandle)(INISettingCollection* self);
    /* 007 */ void* Unk_07;
    /* 008 */ void (*WriteAllSettings)(INISettingCollection* self);
    /* 009 */ void (*ReadAllSettings)(INISettingCollection* self);
};
static_assert(sizeof(INISettingCollection_vtbl) == 0x50, "INISettingCollection vtable");

struct INISettingCollection : public SettingCollectionList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~INISettingCollection();             // slot 000
    virtual void InsertSetting(void* setting);          // slot 001
    virtual void RemoveSetting(void* setting);          // slot 002
    virtual SKD_METHOD unsigned int WriteSetting(SettingT* setting /* src: GUESS (medium) */); // slot 003  sub_140fd0e10
    virtual bool ReadSetting(void* setting);            // slot 004
    virtual bool OpenHandle(bool create);               // slot 005
    virtual bool CloseHandle();                         // slot 006
    virtual void Unk_07();                              // slot 007  signature unknown
    virtual void WriteAllSettings();                    // slot 008
    virtual void ReadAllSettings();                     // slot 009

    // flat union member was: const INISettingCollection_vtbl* vtbl;        // classhdr: vtable access

    char subKey[260];                         // 08
    unsigned char _pad_10C[0x4];
    INISettingCollection* handle;             // 110  (run time: INISettingCollection)
    clib::BSSimpleList<T*> settings;          // 118  BSSimpleList<T*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD INISettingCollection* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1401925a0
    SKD_METHOD unsigned int WriteSetting(void* src /* src: GUESS (medium) */);     // sub_140fd0c20
    static SKD_METHOD long long ProcessSettingTable();  // sub_1402158e0
    static SKD_METHOD void MainKey(SettingT* arSetting /* name src: FO4_PDB */, char* apMainKey /* name src: FO4_PDB */); // sub_140fd11f0
    static SKD_METHOD void SubKey(SettingT* self /* src: GUESS (medium) */, char* prefixOut /* src: GUESS (medium) */); // sub_140fd1250
};

static_assert(sizeof(INISettingCollection) == 0x128, "INISettingCollection layout");
static_assert(offsetof(INISettingCollection, subKey) == 0x08, "INISettingCollection layout");
static_assert(offsetof(INISettingCollection, handle) == 0x110, "INISettingCollection layout");
static_assert(offsetof(INISettingCollection, settings) == 0x118, "INISettingCollection layout");
