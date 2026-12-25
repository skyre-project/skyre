// name: Setting_fDecalLifetime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079280 is the setting "fDecalLifetime:Display")
// Stores SettingT<INISettingCollection> vtable into DAT_142079280, calls singleton virtual slot +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079280;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141741970(void) {
    try {
        DAT_142079280 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_142079280);
        ((Setting*)&DAT_142079280)->Destroy();
    } catch (...) {
        throw;
    }
}
