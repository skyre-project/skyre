// name: Setting_fBlockMaximumDistance_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3418 is the setting "fBlockMaximumDistance:TerrainManager")
// sub_14178ea30: init DAT_1420b3418 to SettingT<INIPrefSettingCollection> vtable, call factory + vfn+0x10, then dtor global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3418;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b3418)->Destroy(); }
};
}

extern "C" void sub_14178ea30() {
    Guard g;
    DAT_1420b3418 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3418);
}
