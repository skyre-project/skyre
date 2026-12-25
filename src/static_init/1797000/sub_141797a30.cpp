// name: Setting_uiMemoryLevelNumPasses_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6410 is the setting "uiMemoryLevelNumPasses:General")
// sub_141797a30: init static Setting global (vtable), register via vtbl+0x10 on sub_14019d780() result, then cleanup via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6410;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b6410)->Destroy(); }
};
}

extern "C" void sub_141797a30() {
    DAT_1420b6410 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6410);
}
