// name: Setting_bKeepILStringBlocksLoaded_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420795c0 is the setting "bKeepILStringBlocksLoaded:General")
// sub_1417422c0: init global INI setting (vtable store), virtual call on sub_14019d780() result, then sub_140fc2320 dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420795c0;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420795c0)->Destroy(); }
};
}

extern "C" void sub_1417422c0() {
    Guard g;
    DAT_1420795c0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420795c0);
}
