// name: Setting_fDynamicDOFFarDist_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f30 is the setting "fDynamicDOFFarDist:Display")
// sub_1417c5e30: store SettingT<INISettingCollection> vftable into DAT_1420d8f30, call virtual on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8f30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5e30(void) {
    try {
        DAT_1420d8f30 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8f30);
        ((Setting*)&DAT_1420d8f30)->Destroy();
    } catch (...) {
        throw;
    }
}
