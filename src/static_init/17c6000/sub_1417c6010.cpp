// name: Setting_fFilteringAlphaThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8fe0 is the setting "fFilteringAlphaThreshold:Display")
// sub_1417c6010: static-init thunk; sets DAT_1420d8fe0 vtable, calls singleton vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8fe0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c6010(void) {
    try {
        DAT_1420d8fe0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d8fe0);
        ((Setting*)&DAT_1420d8fe0)->Destroy();
    } catch (...) {
        throw;
    }
}
