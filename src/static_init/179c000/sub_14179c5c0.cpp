// name: Setting_fPlayerThirdPersonDampenTime_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b74b8 is the setting "fPlayerThirdPersonDampenTime:Controls")
// sub_14179c5c0: set global INI setting vtable, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b74b8;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b74b8)->Destroy(); }
};
}

extern "C" void sub_14179c5c0(void) {
    Guard g;
    DAT_1420b74b8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420b74b8);
}
