// name: Setting_sNif_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d80 is the setting "sNif:CameraPath")
// sub_1417964f0: stores SettingT<INISettingCollection> vftable into DAT_1420b5d80, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b5d80).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5d80;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417964f0(void) {
    try {
        DAT_1420b5d80 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5d80);
        ((Setting*)&DAT_1420b5d80)->Destroy();
    } catch (...) {
        throw;
    }
}
