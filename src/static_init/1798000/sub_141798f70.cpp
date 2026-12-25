// name: Setting_fHitEffectThresholdMod_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a40 is the setting "fHitEffectThresholdMod:Combat")
// Stores SettingT vtable into DAT_1420b6a40, dispatches via sub_14019d780 result slot +0x10, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6a40;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b6a40)->Destroy(); }
};
}

extern "C" void sub_141798f70() {
    SettingGuard g;
    DAT_1420b6a40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b6a40);
}
