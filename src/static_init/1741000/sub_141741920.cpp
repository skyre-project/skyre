// name: Setting_bSkinnedDecals_Decals_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420792c8 is the setting "bSkinnedDecals:Decals")
// sub_141741920: init SettingT<INIPrefSettingCollection> global vptr, call virtual +0x10 on singleton, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1420792c8[];
extern "C" char DAT_1417efb70[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420792c8)->Destroy(); }
};
}

extern "C" void sub_141741920() {
    Guard g;
    *(void**)DAT_1420792c8 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420792c8);
}
