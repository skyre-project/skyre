// name: Setting_sTestFile2_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a20 is the setting "sTestFile2:General")
// sub_141796bb0: stores SettingT<INISettingCollection> vtable into DAT_1420b5a20, dispatches via sub_14019d780 result, then cleans up that global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5a20;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_sTestFile2_General)->Destroy(); }
};
}

extern "C" void sub_141796bb0() {
    SettingGuard g;
    Setting_sTestFile2_General = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_sTestFile2_General);
}
