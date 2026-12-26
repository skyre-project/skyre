// name: Setting_sLegendaryResetConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aebc8 is the setting "sLegendaryResetConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420aebc8[];
extern "C" void dtor_141781130();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073850() throw(...) {
    AddSetting<GameSettings>(DAT_1420aebc8);
    crt_atexit(dtor_141781130);
}
