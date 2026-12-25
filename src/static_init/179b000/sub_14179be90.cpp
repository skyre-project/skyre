// name: Setting_fDialogueRotationSecs_Dialogue_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7390 is the setting "fDialogueRotationSecs:Dialogue")
// sub_14179be90: stores SettingT<INISettingCollection> vtable into global, calls getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7390;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b7390)->Destroy(); }
};
}

extern "C" void sub_14179be90(void) {
    SettingGuard g;
    DAT_1420b7390 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7390);
}
