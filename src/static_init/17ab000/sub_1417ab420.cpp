// name: Setting_fUIPlayerSceneLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe88 is the setting "fUIPlayerSceneLightDiffuseColorR:Interface")
// sub_1417ab420: set DAT_1420bbe88 to INISettingCollection vtable, notify singleton via vslot 0x10, then finalize the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbe88;

extern "C" void sub_1417ab420(void) {
    try {
        DAT_1420bbe88 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbe88);
        ((Setting*)&DAT_1420bbe88)->Destroy();
    } catch (...) {
        throw;
    }
}
