// name: Setting_bBackgroundCellLoads_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b790 is the setting "bBackgroundCellLoads:BackgroundLoad")
// sub_141747ff0: set off_14207B790 to SettingT<INISettingCollection> vtable, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b790;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141747ff0(void) {
    try {
        DAT_14207b790 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_14207b790);
        ((Setting*)&DAT_14207b790)->Destroy();
    } catch (...) {
        throw;
    }
}
