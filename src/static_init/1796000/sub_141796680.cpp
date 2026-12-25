// name: Setting_sDebugText_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6098 is the setting "sDebugText:Display")
// sub_141796680: init DAT_1420b6098 with vtable, call getter + vfunc(+0x10) registration, then destroy via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6098;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b6098)->Destroy(); }
};
}

extern "C" void sub_141796680(void) {
    SettingGuard g;
    DAT_1420b6098 = SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420b6098);
}
