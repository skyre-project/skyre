// name: Setting_bShowMissingLipWarnings_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b68a8 is the setting "bShowMissingLipWarnings:MESSAGES")
// sub_1417986a0: store INISettingCollection setting vtable into global, call vfunc on singleton, then release global setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b68a8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417986a0(void) {
    try {
        DAT_1420b68a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b68a8);
        ((Setting*)&DAT_1420b68a8)->Destroy();
    } catch (...) {
        throw;
    }
}
