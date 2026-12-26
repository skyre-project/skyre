// name: Setting_sRSMSkinColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1c0 is the setting "sRSMSkinColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMSkinColor[];
extern "C" void dtor_141785af0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079f90() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMSkinColor);
    atexit(dtor_141785af0);
}
