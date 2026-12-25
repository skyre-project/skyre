// name: Setting_fBookLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbcf0 is the setting "fBookLightDimmerValue:Interface")
// sub_1417aa420: store SettingT<INISettingCollection> vftable into global, call vfunc+0x10 on singleton, then destroy global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbcf0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bbcf0)->Destroy(); }
};
}

extern "C" void sub_1417aa420() {
    SettingGuard g;
    DAT_1420bbcf0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bbcf0);
}
