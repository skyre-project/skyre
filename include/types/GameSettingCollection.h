// GameSettingCollection -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/settings/GameSettingCollection.cpp;
// keep it in step with the class file.
// REAL BASES: SettingCollectionMap (the family header of SettingCollectionMap<Setting>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SettingCollectionMap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SettingCollectionMap.h"

struct GameSettingCollection;

struct SettingT;  // classhdr: method type
struct GameSettingCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GameSettingCollection* self, unsigned int flags);
    /* 001 */ void* Add;  // src: FNV_XBOX_PDB
    /* 002 */ void* Remove;  // src: FNV_XBOX_PDB
    /* 003 */ bool (*WriteSetting)(GameSettingCollection* self, void* setting);
    /* 004 */ bool (*ReadSetting)(GameSettingCollection* self, void* setting);
    /* 005 */ bool (*OpenHandle)(GameSettingCollection* self, bool create);
    /* 006 */ bool (*CloseHandle)(GameSettingCollection* self);
    /* 007 */ void* vf7;
    /* 008 */ void* WriteSettings;  // src: FNV_XBOX_PDB
    /* 009 */ void* ReadSettings;  // src: FNV_XBOX_PDB
    /* 00A */ void* ReadSetting_A;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(GameSettingCollection_vtbl) == 0x58, "GameSettingCollection vtable");

struct GameSettingCollection : public SettingCollectionMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GameSettingCollection();            // slot 000
    virtual void Add(void* setting);                    // slot 001  signature: slot_sigs.csv (COMMONLIB SettingCollection<T>::InsertSetting(T* a_setting); retail setting constructors pass one pointer (type1))
    virtual void Remove(void* setting);                 // slot 002  signature: slot_sigs.csv (COMMONLIB SettingCollection<T>::RemoveSetting(T* a_setting); 4017 retail setting destructors pass one pointer (type1))
    virtual SKD_METHOD char WriteSetting(SettingT* setting /* src: GUESS (medium) */); // slot 003  sub_14024ebc0
    virtual bool ReadSetting(void* setting);            // slot 004
    virtual bool OpenHandle(bool create);               // slot 005
    virtual bool CloseHandle();                         // slot 006
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void WriteSettings();                       // slot 008  signature unknown
    virtual void ReadSettings();                        // slot 009  signature unknown
    virtual void ReadSetting_A();                       // slot 00A  signature unknown

    // flat union member was: const GameSettingCollection_vtbl* vtbl;       // classhdr: vtable access

    uint8_t unk08;                            // 08  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_9[0x107];
    void* settingFile;                        // 110  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (file stored by ReadSetting and written through by WriteSetting)
    void* settingsMap;                        // 118  // src: SHAPE (gap member: 5 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (string keyed map in which ReadSetting looks up the setting name)
    unsigned char _pad_120[0x8];
    void* settingsMapBuckets;                 // 128  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (bucket array of the settings map, indexed by the name hash)
    unsigned char _pad_130[0x10];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int ReadSetting(void* file /* src: GUESS (medium) */, void* name /* src: GUESS (high) */); // sub_14024ecf0
    SKD_METHOD bool OpenHandle_14024ecb0();             // sub_14024ecb0
};

static_assert(sizeof(GameSettingCollection) == 0x140, "GameSettingCollection layout");
static_assert(offsetof(GameSettingCollection, unk08) == 0x08, "GameSettingCollection layout");
static_assert(offsetof(GameSettingCollection, settingFile) == 0x110, "GameSettingCollection layout");
static_assert(offsetof(GameSettingCollection, settingsMap) == 0x118, "GameSettingCollection layout");
static_assert(offsetof(GameSettingCollection, settingsMapBuckets) == 0x128, "GameSettingCollection layout");
