// name: Setting_fMapLocalMousePanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc320 is the setting "fMapLocalMousePanSpeed:MapMenu")
// sub_1417abf80: init INISettingCollection setting-table global, dispatch vfunc+0x10 on singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc320;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417abf80(void) {
    DAT_1420bc320 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc320);
    ((Setting*)&DAT_1420bc320)->Destroy();
}
