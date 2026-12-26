// name: Setting_sRSMHairColorPresets_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adf20 is the setting "sRSMHairColorPresets")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMHairColorPresets[];
extern "C" void dtor_141785320();
extern "C" int atexit(void (*)());

extern "C" void sub_1400794a0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMHairColorPresets);
    atexit(dtor_141785320);
}
