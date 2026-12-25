// name: Setting_fRSMCameraLookAtPercent_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb840 is the setting "fRSMCameraLookAtPercent:Interface")
// sub_1417a98c0: set SettingT<INISettingCollection> vftable into global, register it via singleton vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb840;

extern "C" void sub_1417a98c0(void) {
    try {
        DAT_1420bb840 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420bb840);
        ((Setting*)&DAT_1420bb840)->Destroy();
    } catch (...) {
        throw;
    }
}
