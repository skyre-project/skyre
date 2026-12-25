// name: Setting_fLinearValue_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad48 is the setting "fLinearValue:bLightAttenuation")
// Static-init thunk: sets global vftable, calls singleton vfunc +0x10 with &global, then sub_140fc2320(&global).
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207ad48;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_141746400() {
    try {
        DAT_14207ad48 = SettingT_INISettingCollection_vftable;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->RemoveSetting(&DAT_14207ad48);
        Setting_dtor_c2320(&DAT_14207ad48);
    } catch (...) {
        throw;
    }
}
