// name: Setting_sAccountsURL_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d50f0 is the setting "sAccountsURL:Bethesda.net")
// Static init: set SettingT<INISettingCollection> vptr global, query INI collection via vcall +0x10, then tear down at exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d50f0;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420d50f0)->Destroy(); }
};
}

extern "C" void sub_1417b8290() {
    SettingDtorGuard g;
    DAT_1420d50f0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d50f0);
}
