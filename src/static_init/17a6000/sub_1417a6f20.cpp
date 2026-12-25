// name: Setting_fInventory3DItemZoomY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae18 is the setting "fInventory3DItemZoomY:Interface")
// Stores SettingT<INISettingCollection> vtable into global, calls virtual +0x10 on sub_14019d780() result, then cleans up the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bae18;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bae18)->Destroy(); }
};
}

extern "C" void sub_1417a6f20() {
    SettingGuard g;
    DAT_1420bae18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bae18);
}
