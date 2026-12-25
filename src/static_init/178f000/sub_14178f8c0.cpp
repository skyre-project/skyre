// name: Setting_fRefractionWaterPlaneBias_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3a40 is the setting "fRefractionWaterPlaneBias:Water")
// sub_14178f8c0: store SettingT<INISettingCollection> vtable into global, invoke vfunc+0x10 on singleton, then teardown global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3a40;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14178f8c0() {
    SettingGuard g = { (void*)&DAT_1420b3a40 };
    DAT_1420b3a40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3a40);
}
