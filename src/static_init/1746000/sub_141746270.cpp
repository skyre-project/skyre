// name: Setting_bOutQuadInLin_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad90 is the setting "bOutQuadInLin:bLightAttenuation")
// sub_141746270: stores SettingT<INISettingCollection> vtable into global, calls getter, vslot+0x10 dispatch, then dtor-like sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207ad90;

extern "C" void sub_141746270(void) {
    try {
        DAT_14207ad90 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_14207ad90);
        ((Setting*)&DAT_14207ad90)->Destroy();
    } catch (...) {
        throw;
    }
}
