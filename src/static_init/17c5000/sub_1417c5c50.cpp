// name: Setting_fWaterSSRNormalPerturbationScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e98 is the setting "fWaterSSRNormalPerturbationScale:Display")
// Stores the INISettingCollection vftable into DAT_1420d8e98, calls the singleton's vslot 0x10 with that global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8e98;

extern "C" void sub_1417c5c50(void) {
    try {
        DAT_1420d8e98 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8e98);
        ((Setting*)&DAT_1420d8e98)->Destroy();
    } catch (...) {
        throw;
    }
}
