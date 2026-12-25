// name: Setting_fLandFriction_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b950 is the setting "fLandFriction:Landscape")
// sub_1417483c0: store SettingT<INISettingCollection> vftable into global, call getter, vcall +0x10, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14207b950;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417483c0(void) {
    try {
        DAT_14207b950 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207b950);
        ((Setting*)&DAT_14207b950)->Destroy();
    } catch (...) {
        throw;
    }
}
