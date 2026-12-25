// name: Setting_fInventoryMenuLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbac8 is the setting "fInventoryMenuLightX:Interface")
// sub_1417aa9c0: init static SettingT<INISettingCollection> global, call vfunc +0x10, then cleanup
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbac8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bbac8)->Destroy(); }
};
}

extern "C" void sub_1417aa9c0() {
    DAT_1420bbac8 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bbac8);
}
