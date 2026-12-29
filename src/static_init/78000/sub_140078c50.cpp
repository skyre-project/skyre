// name: Setting_sRSMConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af0f0 is the setting "sRSMConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af0f0[];
extern "C" void dtor_141784d30();
extern "C" int atexit(void (*)());

extern "C" void sub_140078c50() throw(...) {
    AddSetting<GameSettings>(sRSMConfirm_Setting);
    atexit(dtor_141784d30);
}
