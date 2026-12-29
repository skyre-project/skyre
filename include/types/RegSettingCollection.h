// RegSettingCollection -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/RegSettingCollection.cpp;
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
struct RegSettingCollection;

struct SettingT;  // classhdr: method type
struct RegSettingCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RegSettingCollection* self, unsigned int flags);
    /* 001 */ void (*InsertSetting)(RegSettingCollection* self, void* setting);
    /* 002 */ void (*RemoveSetting)(RegSettingCollection* self, void* setting);
    /* 003 */ bool (*WriteSetting)(RegSettingCollection* self, void* setting);
    /* 004 */ bool (*ReadSetting)(RegSettingCollection* self, void* setting);
    /* 005 */ bool (*OpenHandle)(RegSettingCollection* self, bool create);
    /* 006 */ bool (*CloseHandle)(RegSettingCollection* self);
    /* 007 */ void* Unk_07;
    /* 008 */ void (*WriteAllSettings)(RegSettingCollection* self);
    /* 009 */ void (*ReadAllSettings)(RegSettingCollection* self);
};
static_assert(sizeof(RegSettingCollection_vtbl) == 0x50, "RegSettingCollection vtable");

struct RegSettingCollection : public SettingCollectionList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RegSettingCollection();             // slot 000
    virtual void InsertSetting(void* setting);          // slot 001
    virtual void RemoveSetting(void* setting) throw(...);  // slot 002
    virtual SKD_METHOD unsigned int WriteSetting(SettingT* setting /* src: GUESS (high) */); // slot 003  sub_140ffae90
    virtual SKD_METHOD bool ReadSetting(char create /* src: GUESS (high) */); // slot 004  sub_140ffafe0
    virtual bool OpenHandle(bool create);               // slot 005
    virtual bool CloseHandle();                         // slot 006
    virtual void Unk_07();                              // slot 007  signature unknown
    virtual void WriteAllSettings();                    // slot 008
    virtual void ReadAllSettings();                     // slot 009

    // flat union member was: const RegSettingCollection_vtbl* vtbl;        // classhdr: vtable access

    char subKey[260];                         // 08
    unsigned char _pad_10C[0x4];
    void* handle;                             // 110
    clib::BSSimpleList<T*> settings;          // 118  BSSimpleList<T*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD RegSettingCollection* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140661ea0
    SKD_METHOD unsigned int WriteSetting(char* entry /* src: GUESS (medium) */);     // sub_140ffada0
    SKD_METHOD bool Open();                             // sub_140ffb060
    SKD_METHOD long long LoadSubKey(const char* srcKey /* src: GUESS (medium) */); // sub_140662f00
    static SKD_METHOD int GetType(void* self__p);       // sub_140ffb0a0
};

static_assert(sizeof(RegSettingCollection) == 0x128, "RegSettingCollection layout");
static_assert(offsetof(RegSettingCollection, subKey) == 0x08, "RegSettingCollection layout");
static_assert(offsetof(RegSettingCollection, handle) == 0x110, "RegSettingCollection layout");
static_assert(offsetof(RegSettingCollection, settings) == 0x118, "RegSettingCollection layout");
