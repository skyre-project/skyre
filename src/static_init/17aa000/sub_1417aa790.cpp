// name: Setting_fInventoryLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb28 is the setting "fInventoryLightDiffuseColorG:Interface")
// Init INI setting global via singleton virtual call, then release it via RAII guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bbb28;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bbb28)->Destroy(); }
};
}

extern "C" void sub_1417aa790(void) {
    SettingGuard g;
    DAT_1420bbb28 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbb28);
}
