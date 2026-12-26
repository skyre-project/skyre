// name: Setting_sLegendaryResetSecondConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aebe0 is the setting "sLegendaryResetSecondConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420aebe0[];
extern "C" void dtor_141781180();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400738c0() throw(...) {
    AddSetting<GameSettings>(DAT_1420aebe0);
    crt_atexit(dtor_141781180);
}
