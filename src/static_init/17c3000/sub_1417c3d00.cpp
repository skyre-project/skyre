// name: Setting_fIBLFAnamorphicsIntensityFar_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8658 is the setting "fIBLFAnamorphicsIntensityFar:Display")
// sub_1417c3d00: set global vtbl slot, virtual-call sub_14019d780() result with &slot, then sub_140fc2320(&slot).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8658;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c3d00(void) {
    try {
        DAT_1420d8658 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8658);
        ((Setting*)&DAT_1420d8658)->Destroy();
    } catch (...) {
        throw;
    }
}
