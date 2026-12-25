// name: Setting_fInventory3DItemPosZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad58 is the setting "fInventory3DItemPosZ:Interface")
// sub_1417a6c50: init SettingT<INISettingCollection> global vtable, call singleton vfunc +0x10, then dtor the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bad58;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bad58)->Destroy(); }
};
}

extern "C" void sub_1417a6c50() {
    SettingGuard g;
    DAT_1420bad58 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bad58);
}
