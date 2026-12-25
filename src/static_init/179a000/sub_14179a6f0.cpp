// name: Setting_fAimChaseLookingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b70f0 is the setting "fAimChaseLookingMult:Combat")
// sub_14179a6f0: init static SettingT global (vptr store), vcall via sub_14019d780 result, then sub_140fc2320.
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b70f0[];

extern "C" void sub_14179a6f0(void) {
    try {
        *(void**)DAT_1420b70f0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b70f0);
        Setting_dtor_c2320((void*)DAT_1420b70f0);
    } catch (...) {
        throw;
    }
}
