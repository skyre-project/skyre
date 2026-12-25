// name: Setting_iFadeNodeMinNearDistance_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d66b0 is the setting "iFadeNodeMinNearDistance:LOD")
// sub_1417c0bf0: stores vtable ptr into DAT_1420d66b0, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d66b0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d66b0;

extern "C" void sub_1417c0bf0(void) {
    try {
        DAT_1420d66b0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d66b0);
        ((Setting*)&DAT_1420d66b0)->Destroy();
    } catch (...) {
        throw;
    }
}
