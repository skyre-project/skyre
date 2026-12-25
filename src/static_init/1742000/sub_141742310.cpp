// name: Setting_bReconstructIDTags_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420795d8 is the setting "bReconstructIDTags:General")
// sub_141742310: init global SettingT<INISettingCollection> slot, call virtual +0x10 on sub_14019d780() result, then dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420795d8;

namespace {
struct SettingSlotGuard {
    ~SettingSlotGuard() { ((Setting*)&DAT_1420795d8)->Destroy(); }
};
}

extern "C" void sub_141742310() {
    SettingSlotGuard g;
    DAT_1420795d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420795d8);
}
