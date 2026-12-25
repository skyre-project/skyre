// name: Setting_fHorseControlsDampenTime_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7708 is the setting "fHorseControlsDampenTime:Controls")
// sub_14179c110: stores vtable 0x1417ee3f8 into DAT_1420b7708, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b7708).
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7708;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_14179c110(void) {
    try {
        DAT_1420b7708 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420b7708);
        Setting_dtor_c2320(&DAT_1420b7708);
    } catch (...) {
        throw;
    }
}
