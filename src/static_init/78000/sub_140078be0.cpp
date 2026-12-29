// name: Setting_sRSMComplexionColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af180 is the setting "sRSMComplexionColor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af180[];
extern "C" void dtor_141784ce0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078be0() throw(...) {
    AddSetting<GameSettings>(sRSMComplexionColor_Setting);
    atexit(dtor_141784ce0);
}
