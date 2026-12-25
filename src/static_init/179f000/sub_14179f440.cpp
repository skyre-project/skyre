// name: Setting_fMoveGraphX1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b86f8 is the setting "fMoveGraphX1:Controls")
// Stores SettingT<INISettingCollection> vtable into global, dispatches vfunc+0x10 on INI collection, then calls sub_140fc2320.
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b86f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_14179f440() {
    try {
        DAT_1420b86f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b86f8);
        Setting_dtor_c2320((void*)&DAT_1420b86f8);
    } catch (...) {
        throw;
    }
}
