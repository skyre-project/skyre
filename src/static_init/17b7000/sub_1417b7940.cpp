// name: Setting_fPathToAnimLengthMaxMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4ab8 is the setting "fPathToAnimLengthMaxMultiplier:Pathfinding")
// sub_1417b7940: store SettingT<INISettingCollection> vftable into DAT_1420d4ab8, call singleton vfunc +0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4ab8;

extern "C" void sub_1417b7940(void) {
    try {
        DAT_1420d4ab8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4ab8);
        ((Setting*)&DAT_1420d4ab8)->Destroy();
    } catch (...) {
        throw;
    }
}
