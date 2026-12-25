// name: Setting_fFirstPersonSittingRotationSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba060 is the setting "fFirstPersonSittingRotationSpeed:Camera")
// Static INI setting init: installs SettingT<INISettingCollection> vtable, registers with collection, dtor on exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba060;

namespace {
struct SettingStaticGuard {
    ~SettingStaticGuard() { ((Setting*)&DAT_1420ba060)->Destroy(); }
};
}

extern "C" void sub_1417a33f0(void) {
    SettingStaticGuard g;
    DAT_1420ba060 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420ba060);
}
