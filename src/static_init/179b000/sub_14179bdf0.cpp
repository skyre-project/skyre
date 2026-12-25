// name: Setting_fDDOFPositionThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7450 is the setting "fDDOFPositionThreshold:Display")
// sub_14179bdf0: store SettingT<INISettingCollection> vptr into global, register it via vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7450;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14179bdf0() {
    DAT_1420b7450 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { reinterpret_cast<Setting*>(&DAT_1420b7450) };
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b7450);
}
