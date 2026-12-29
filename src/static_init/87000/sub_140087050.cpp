// name: Setting_sCrimeTypeTrespass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c00 is the setting "sCrimeTypeTrespass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2c00[];
extern "C" void dtor_14178cdd0();
extern "C" int atexit(void (*)());

extern "C" void sub_140087050() throw(...) {
    AddSetting<GameSettings>(sCrimeTypeTrespass_Setting);
    atexit(dtor_14178cdd0);
}
