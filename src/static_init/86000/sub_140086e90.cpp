// name: Setting_sCrimeTypeEscape_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c48 is the setting "sCrimeTypeEscape")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2c48[];
extern "C" void dtor_14178cc90();
extern "C" int atexit(void (*)());

extern "C" void sub_140086e90() throw(...) {
    AddSetting<GameSettings>(DAT_1420b2c48);
    atexit(dtor_14178cc90);
}
