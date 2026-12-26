// name: Setting_sRSMHairPresets_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adf08 is the setting "sRSMHairPresets")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMHairPresets[];
extern "C" void dtor_141785370();
extern "C" int atexit(void (*)());

extern "C" void sub_140079510() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMHairPresets);
    atexit(dtor_141785370);
}
