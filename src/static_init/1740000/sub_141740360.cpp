// name: Setting_bFileSkipIconChecks_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077dd8 is the setting "bFileSkipIconChecks:TestAllCells")
// sub_141740360: store SettingT<INISettingCollection> vtable into global, call vfunc+0x10 on singleton, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_142077dd8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Release {
    ~Release() { ((Setting*)&DAT_142077dd8)->Destroy(); }
};
}

extern "C" void sub_141740360() {
    Release r;
    DAT_142077dd8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_142077dd8);
}
