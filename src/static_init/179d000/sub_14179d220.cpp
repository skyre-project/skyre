// name: Setting_fMagnetismObjStrafeHeadingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7910 is the setting "fMagnetismObjStrafeHeadingMult:Combat")
// sub_14179d220: store INISettingCollection vtable into DAT_1420b7910, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420b7910).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7910;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179d220(void) {
    try {
        DAT_1420b7910 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b7910);
        ((Setting*)&DAT_1420b7910)->Destroy();
    } catch (...) {
        throw;
    }
}
