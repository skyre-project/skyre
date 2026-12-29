// name: Setting_sRSMConfirmDestruction_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af108 is the setting "sRSMConfirmDestruction")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af108[];
extern "C" void dtor_141784d80();
extern "C" int atexit(void (*)());

extern "C" void sub_140078cc0() throw(...) {
    AddSetting<GameSettings>(sRSMConfirmDestruction_Setting);
    atexit(dtor_141784d80);
}
