// name: Setting_fLowestDynamicWidthRatio_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0430 is the setting "fLowestDynamicWidthRatio:Display")
// sub_1417b32f0: stores SettingT<INISettingCollection> vtable into DAT_1420d0430, calls singleton vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d0430;

extern "C" void sub_1417b32f0(void) {
    try {
        DAT_1420d0430 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d0430);
        ((Setting*)&DAT_1420d0430)->Destroy();
    } catch (...) {
        throw;
    }
}
