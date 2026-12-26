// name: Setting_fCloakEffectUpdateInterval_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b48d0 is the setting "fCloakEffectUpdateInterval:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b48d0[];
extern "C" void dtor_141791d90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140092370() throw(...) {
    AddSetting<IniSettings>(desc_1420b48d0);
    atexit(dtor_141791d90);
}
