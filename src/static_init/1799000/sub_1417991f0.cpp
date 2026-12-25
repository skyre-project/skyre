// name: Setting_fNotVisibleNavmeshMoveDist_Actor_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c90 is the setting "fNotVisibleNavmeshMoveDist:Actor")
// sub_1417991f0: store vtable into DAT_1420b6c90, vcall via sub_14019d780 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6c90;

extern "C" void sub_1417991f0() {
    try {
        DAT_1420b6c90 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b6c90);
        ((Setting*)&DAT_1420b6c90)->Destroy();
    } catch (...) {
        throw;
    }
}
