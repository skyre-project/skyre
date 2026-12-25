// name: Setting_bUseConstant_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207add8 is the setting "bUseConstant:bLightAttenuation")
// sub_141746500: store SettingT<INISettingCollection> vtable into DAT_14207add8, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_14207add8) on scope exit.
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207add8;

namespace {
struct Guard {
    ~Guard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&Setting_bUseConstant_bLightAttenuation)); }
};
}

extern "C" void sub_141746500() {
    Guard g;
    Setting_bUseConstant_bLightAttenuation = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&Setting_bUseConstant_bLightAttenuation);
}
