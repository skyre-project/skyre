// name: Setting_fMaxMoveRampDownDelta_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b82f0 is the setting "fMaxMoveRampDownDelta:Controls")
// sub_14179f300: install SettingT<INISettingCollection> vtable into global, dispatch vslot 0x10 on sub_14019d780() result, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b82f0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179f300(void) {
    try {
        DAT_1420b82f0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b82f0);
        ((Setting*)&DAT_1420b82f0)->Destroy();
    } catch (...) {
        throw;
    }
}
