// name: Setting_fLookTimeNormalizingTargetFramerate_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b85f0 is the setting "fLookTimeNormalizingTargetFramerate:Controls")
// sub_14179f260: install vtable into DAT_1420b85f0, virtual-call the INI collection with it, then tear it down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b85f0;

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420b85f0)->Destroy(); }
};
}

extern "C" void sub_14179f260(void) {
    TeardownGuard g;
    DAT_1420b85f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b85f0);
}
