// name: Setting_fInAirFallingCharGravityMult_Havok_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2550 is the setting "fInAirFallingCharGravityMult:Havok")
// sub_1417b50f0: init global setting vtable, call singleton vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d2550;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b50f0(void) {
    try {
        DAT_1420d2550 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d2550);
        ((Setting*)&DAT_1420d2550)->Destroy();
    } catch (...) {
        throw;
    }
}
