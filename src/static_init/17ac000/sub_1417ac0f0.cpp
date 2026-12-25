// name: Setting_fMapWorldMaxPanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc3a0 is the setting "fMapWorldMaxPanSpeed:MapMenu")
// sub_1417ac0f0: init global setting vtable ptr, virtual call on singleton, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420bc3a0;

extern "C" void sub_1417ac0f0(void) {
    try {
        DAT_1420bc3a0 = desc_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bc3a0);
        ((Setting*)&DAT_1420bc3a0)->Destroy();
    } catch (...) {
        throw;
    }
}
