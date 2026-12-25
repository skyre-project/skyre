// name: Setting_sStartingCell_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5af8 is the setting "sStartingCell:General")
// sub_141796970: init DAT_1420b5af8 to the SettingT<INISettingCollection> vtable, register it via singleton vfunc+0x10, cleanup on scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5af8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141796970(void) {
    SettingGuard g = { &DAT_1420b5af8 };
    DAT_1420b5af8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5af8);
}
