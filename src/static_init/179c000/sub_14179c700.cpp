// name: Setting_fTargetLockXYRange_Gameplay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7608 is the setting "fTargetLockXYRange:Gameplay")
// sub_14179c700: init SettingT<INISettingCollection> global (vtable store, register via INI collection vfunc +0x10, teardown via sub_140fc2320)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b7608;

namespace {
struct SettingGuard {
    Setting* p;
    explicit SettingGuard(void* q) : p((Setting*)q) {}
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14179c700() {
    DAT_1420b7608 = vtbl_1417ee3f8;
    SettingGuard g(&DAT_1420b7608);
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420b7608);
}
