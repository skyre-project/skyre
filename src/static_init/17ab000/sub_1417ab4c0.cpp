// name: Setting_fUIPlayerSceneLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbed0 is the setting "fUIPlayerSceneLightRadius:Interface")
// sub_1417ab4c0: set SettingT<INISettingCollection> vptr into global, virtual-register it, then teardown via dtor guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbed0;

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420bbed0)->Destroy(); }
};
}

extern "C" void sub_1417ab4c0(void) {
    TeardownGuard g;
    DAT_1420bbed0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bbed0);
}
