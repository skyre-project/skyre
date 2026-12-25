// name: Setting_fRegionLoopFadeOutTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ad0 is the setting "fRegionLoopFadeOutTime:Audio")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b4ad0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420b4ad0)->Destroy(); }
};
}
// SettingT<INISettingCollection> init: set vptr in global, call getter, virtual +0x10, then release via guard dtor
extern "C" void sub_141792430() {
    Guard g;
    *(void**)DAT_1420b4ad0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b4ad0);
}
