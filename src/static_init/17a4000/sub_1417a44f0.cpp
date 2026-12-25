// name: Setting_fVanityModeMaxDist_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba538 is the setting "fVanityModeMaxDist:Camera")
// sub_1417a44f0: store SettingT<INISettingCollection> vftable into global, register via virtual call, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba538;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a44f0(void) {
    try {
        DAT_1420ba538 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ba538);
        ((Setting*)&DAT_1420ba538)->Destroy();
    } catch (...) {
        throw;
    }
}
