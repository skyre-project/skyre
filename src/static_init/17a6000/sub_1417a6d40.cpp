// name: Setting_fInventory3DItemRotSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae60 is the setting "fInventory3DItemRotSpeed:Interface")
// sub_1417a6d40: init global SettingT<INISettingCollection> vptr, call vfunc +0x10 on INI collection, then dtor the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bae60;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420bae60)->Destroy(); }
};
}

extern "C" void sub_1417a6d40() {
    SettingDtorGuard g;
    DAT_1420bae60 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bae60);
}
