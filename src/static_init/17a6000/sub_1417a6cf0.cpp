// name: Setting_fInventory3DItemRotMouseSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae78 is the setting "fInventory3DItemRotMouseSpeed:Interface")
// sub_1417a6cf0: set DAT_1420bae78 vptr, call singleton vfunc+0x10 with it, then tear the setting down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420bae78[];
extern "C" char vtbl_1417ee3f8[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420bae78)->Destroy(); }
};
}

extern "C" void sub_1417a6cf0() {
    Guard g;
    *(void**)DAT_1420bae78 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420bae78);
}
