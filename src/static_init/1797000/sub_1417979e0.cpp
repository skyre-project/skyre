// name: Setting_uiMemoryLevelLoading_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b63b0 is the setting "uiMemoryLevelLoading:General")
// sub_1417979e0: init global settings object vtable, vcall via sub_14019d780 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b63b0;

extern "C" void sub_1417979e0() {
    try {
        DAT_1420b63b0 = (void*)vtbl_1417ee3f8;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->RemoveSetting(&DAT_1420b63b0);
        ((Setting*)&DAT_1420b63b0)->Destroy();
    } catch (...) {
        throw;
    }
}
