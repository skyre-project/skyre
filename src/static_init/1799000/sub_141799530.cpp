// name: Setting_iDetectionPicks_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6980 is the setting "iDetectionPicks:GamePlay")
// sub_141799530: init INI setting global vtable, call singleton vfunc+0x10 with &global, then release it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6980;

namespace {
struct SettingReleaseGuard {
    ~SettingReleaseGuard() { ((Setting*)&DAT_1420b6980)->Destroy(); }
};
}

extern "C" void sub_141799530() {
    SettingReleaseGuard g;
    DAT_1420b6980 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6980);
}
