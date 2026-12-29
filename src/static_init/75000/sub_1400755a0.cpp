// name: Setting_sNoChildUse_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af780 is the setting "sNoChildUse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af780[];
extern "C" void dtor_141782620();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400755a0() throw(...) {
    AddSetting<GameSettings>(sNoChildUse_Setting);
    crt_atexit(dtor_141782620);
}
