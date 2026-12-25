// name: Setting_fTweenCamRotSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba730 is the setting "fTweenCamRotSpeed:Camera")
// sub_1417a4680: stores SettingT<INISettingCollection> vftable into global, calls vfunc+0x10 on singleton, then releases the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba730;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ba730)->Destroy(); }
};
}

extern "C" void sub_1417a4680() {
    Guard g;
    DAT_1420ba730 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420ba730);
}
