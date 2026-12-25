// name: Setting_sSysUtil_DiscEject_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ac0 is the setting "sSysUtil_DiscEject:LANGUAGE")
// sub_14173fa20: static init of SettingT<INISettingCollection> global; registers via vcall and dtor on exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077ac0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct DtorOnExit {
    ~DtorOnExit() { ((Setting*)&DAT_142077ac0)->Destroy(); }
};
}

extern "C" void sub_14173fa20(void) {
    DtorOnExit g;
    DAT_142077ac0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077ac0);
}
