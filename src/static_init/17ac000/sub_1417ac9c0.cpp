// name: Setting_fWorldMapFocalDepth_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc618 is the setting "fWorldMapFocalDepth:MapMenu")
// sub_1417ac9c0: installs SettingT<INISettingCollection> vftable into global, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc618;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420bc618)->Destroy(); }
};
}

extern "C" void sub_1417ac9c0(void) {
    Guard g;
    DAT_1420bc618 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc618);
}
