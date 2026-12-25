// name: Setting_fGlobalMapBloomThresholdBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d18 is the setting "fGlobalMapBloomThresholdBoost:Display")
// sub_1417c3a80: installs vtable into DAT_1420d7d18, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7d18;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420d7d18)->Destroy(); }
};
}

extern "C" void sub_1417c3a80() {
    CleanupGuard g;
    DAT_1420d7d18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7d18);
}
