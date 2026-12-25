// name: Setting_sDeveloperEmail_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb340 is the setting "sDeveloperEmail:Bethesda.net")
// sub_1417a84f0: installs INISettingCollection vtable into global, calls virtual on singleton, then cleanup call
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb340;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417a84f0() {
    SettingGuard g = { (Setting*)&DAT_1420bb340 };
    DAT_1420bb340 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bb340);
}
