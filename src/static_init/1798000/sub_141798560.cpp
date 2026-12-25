// name: Setting_bForceJumpingFromGraph_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6890 is the setting "bForceJumpingFromGraph:HAVOK")
// sub_141798560: init DAT_1420b6890 with vtable, call vfunc+0x10 on sub_14019d780() result, then dtor the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6890;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420b6890)->Destroy(); }
};
}

extern "C" void sub_141798560() {
    DAT_1420b6890 = (void*)SettingT_INISettingCollection_vftable;
    SettingGlobalGuard g;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_1420b6890);
}
