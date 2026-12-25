// name: Setting_fMenuKeyRepeatLong_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb3c8 is the setting "fMenuKeyRepeatLong:Interface")
// sub_1417a8880: init INI setting-collection global vtable, dispatch vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb3c8;

extern "C" void sub_1417a8880() {
    try {
        DAT_1420bb3c8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bb3c8);
        ((Setting*)&DAT_1420bb3c8)->Destroy();
    } catch (...) {
        throw;
    }
}
