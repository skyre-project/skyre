// name: Setting_fLockpickLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc218 is the setting "fLockpickLightY:Interface")
// sub_1417aad40: publish SettingT<INISettingCollection> vtable into global, call vfunc +0x10 on singleton, then sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc218;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void* slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_1417aad40() {
    DAT_1420bc218 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420bc218 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc218);
}
