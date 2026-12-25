// SettingCollectionList<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 1 instance of the class template own functions here, e.g. SettingCollectionList<Setting>)
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/settings/SettingCollectionList.cpp;
// keep it in step with the class file.
// REAL BASES: SettingCollection (the family header of SettingCollection<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SettingCollection=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SettingCollection.h"


struct SettingCollectionList : public SettingCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SettingCollectionList();            // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void InsertSetting(char* apSetting /* name src: FO4_PDB */); // sub_140192240
    SKD_METHOD void RemoveSetting(void* item /* src: GUESS (high) */); // sub_140192360
    SKD_METHOD unsigned int WriteAllSettings();         // sub_140192450
    SKD_METHOD unsigned int ReadAllSettings();          // sub_1401924c0
    SKD_METHOD SettingCollectionList* DeletingDtor(unsigned int flags /* src: GUESS (high) */);  // sub_140192560
};

static_assert(sizeof(SettingCollectionList) == 0x8, "SettingCollectionList layout");
