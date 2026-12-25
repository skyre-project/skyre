// name: Setting_uiDynamicActorCombatBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b51c0 is the setting "uiDynamicActorCombatBatch:JobList")
// sub_141792e50: set INISettingCollection vtable on global, call getter + vslot 0x10, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b51c0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141792e50(void) {
    SettingGuard g;
    DAT_1420b51c0 = (void*)SettingT_INISettingCollection_vftable;
    g.p = &DAT_1420b51c0;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b51c0);
}
