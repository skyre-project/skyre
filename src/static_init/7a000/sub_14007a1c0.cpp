// name: Setting_sRadioVolume_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3a0 is the setting "sRadioVolume")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae3a0[];
extern "C" void dtor_141785c80();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a1c0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae3a0);
    atexit(dtor_141785c80);
}
