// name: Setting_fLockPositionZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb038 is the setting "fLockPositionZ:Interface")
// Static-init thunk: stores SettingT<INISettingCollection> vtable into global, calls singleton vfunc +0x10, then cleanup via RAII guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb038;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    ~Guard() { ((Setting*)&Setting_fLockPositionZ_Interface)->Destroy(); }
};
}

extern "C" void sub_1417a7940() {
    Setting_fLockPositionZ_Interface = (void*)SettingT_INISettingCollection_vftable;
    Guard g;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&Setting_fLockPositionZ_Interface);
}
