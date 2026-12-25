// name: Setting_iRightStickRepeatRate_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc9a8 is the setting "iRightStickRepeatRate:MapMenu")
// sub_1417ad660: init global INI setting vtable, call factory, vcall +0x10 on result, then teardown global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bc9a8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420bc9a8)->Destroy(); }
};
}

extern "C" void sub_1417ad660() {
    Guard g;
    DAT_1420bc9a8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bc9a8);
}
