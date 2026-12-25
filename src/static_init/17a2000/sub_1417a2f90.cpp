// name: Setting_f1stHorzDampeningVelocityDampening_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba0d8 is the setting "f1stHorzDampeningVelocityDampening:Camera")
// sub_1417a2f90: static-init thunk; binds SettingT<INISettingCollection> vtable into DAT_1420ba0d8, registers via manager vcall, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba0d8;

extern "C" void sub_1417a2f90(void) {
    try {
        DAT_1420ba0d8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ba0d8);
        ((Setting*)&DAT_1420ba0d8)->Destroy();
    } catch (...) {
        throw;
    }
}
