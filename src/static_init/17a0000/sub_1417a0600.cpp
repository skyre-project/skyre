// name: Setting_bFootIKFeedback_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b93f0 is the setting "bFootIKFeedback:Animation")
// sub_1417a0600: set DAT_1420b93f0 to a vtable, vcall obj->+0x10(obj,&global), then sub_140fc2320(&global) on scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b93f0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b93f0)->Destroy(); }
};
}

extern "C" void sub_1417a0600(void) {
    Guard g;
    DAT_1420b93f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b93f0);
}
