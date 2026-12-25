// name: Setting_bEnableGesturePowerAttackByAccel_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8968 is the setting "bEnableGesturePowerAttackByAccel:Controls")
// sub_14179e2f0: stores SettingT<INISettingCollection> vftable into global, calls vfunc+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420b8968[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14179e2f0() {
    *(void**)DAT_1420b8968 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { (void*)DAT_1420b8968 };
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420b8968);
}
