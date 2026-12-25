// name: Setting_fInventoryMenuLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbba0 is the setting "fInventoryMenuLight2Y:Interface")
// sub_1417aa920: set off_1420BBBA0 to a vtable, call vfunc+0x10 on sub_14019d780() result, then cleanup global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbba0;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420bbba0)->Destroy(); }
};
}

extern "C" void sub_1417aa920() {
    CleanupGuard g;
    DAT_1420bbba0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbba0);
}
