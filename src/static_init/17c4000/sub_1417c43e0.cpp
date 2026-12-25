// name: Setting_fReflectionRayThickness_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8720 is the setting "fReflectionRayThickness:Display")
// sub_1417c43e0: store SettingT<INISettingCollection> vtable into global, invoke vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8720;

extern "C" void sub_1417c43e0(void) {
    try {
        DAT_1420d8720 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d8720);
        ((Setting*)&DAT_1420d8720)->Destroy();
    } catch (...) {
        throw;
    }
}
