// name: Setting_fDistFromPathForFollowingRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4ce8 is the setting "fDistFromPathForFollowingRadiusMult:Pathfinding")
// sub_1417b7bf0: init DAT_1420d4ce8 as SettingT<INISettingCollection> vtable, register via singleton vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4ce8;

extern "C" void sub_1417b7bf0(void) {
    try {
        DAT_1420d4ce8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4ce8);
        ((Setting*)&DAT_1420d4ce8)->Destroy();
    } catch (...) {
        throw;
    }
}
