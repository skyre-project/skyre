// name: Setting_sActionPointsHeal_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c50 is the setting "sActionPointsHeal")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0c50[];
extern "C" void dtor_14178ab80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400815a0() throw(...) {
    AddSetting<GameSettings>(DAT_1420b0c50);
    crt_atexit(dtor_14178ab80);
}
