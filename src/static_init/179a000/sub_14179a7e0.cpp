// name: Setting_fBetaDeferredKillTimer_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7138 is the setting "fBetaDeferredKillTimer:General")
// sub_14179a7e0: store SettingT<INISettingCollection> vtable into global, call getter and vfunc+0x10 on result, then release global via sub_140fc2320 in a guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7138;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b7138)->Destroy(); }
};
}

extern "C" void sub_14179a7e0(void) {
    SettingGuard g;
    DAT_1420b7138 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7138);
}
