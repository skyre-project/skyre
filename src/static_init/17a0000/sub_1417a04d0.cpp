// name: Setting_fHavokHitTimeSec_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8b58 is the setting "fHavokHitTimeSec:Animation")
// sub_1417a04d0: stores vftable into DAT_1420b8b58, calls singleton vfunc+0x10, then dtor on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8b58;

namespace {
struct GlobalGuard {
    ~GlobalGuard() { ((Setting*)&DAT_1420b8b58)->Destroy(); }
};
}

extern "C" void sub_1417a04d0(void) {
    GlobalGuard g;
    DAT_1420b8b58 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8b58);
}
