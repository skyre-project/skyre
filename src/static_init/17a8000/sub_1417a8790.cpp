// name: Setting_fDirectionalDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb3e0 is the setting "fDirectionalDeadzone:Controls")
// sub_1417a8790: set DAT_1420bb3e0 to vftable 1417ee3f8, vcall +0x10 on sub_14019d780() result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bb3e0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a8790(void) {
    try {
        DAT_1420bb3e0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb3e0);
        ((Setting*)&DAT_1420bb3e0)->Destroy();
    } catch (...) {
        throw;
    }
}
