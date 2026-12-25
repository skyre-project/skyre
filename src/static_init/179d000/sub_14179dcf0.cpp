// name: Setting_fHorseClampAngle_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8168 is the setting "fHorseClampAngle:Controls")
// sub_14179dcf0: set global vtable ptr, virtual-call via sub_14019d780 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8168;

extern "C" void sub_14179dcf0(void) {
    try {
        Setting_fHorseClampAngle_Controls = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_fHorseClampAngle_Controls);
        ((Setting*)&Setting_fHorseClampAngle_Controls)->Destroy();
    } catch (...) {
        throw;
    }
}
