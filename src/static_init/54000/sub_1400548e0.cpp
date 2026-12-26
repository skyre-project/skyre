// name: Setting_iAICombatMaxAllySummonCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a69a8 is the setting "iAICombatMaxAllySummonCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420a69a8[];
extern "C" void dtor_14176c910();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400548e0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a69a8);
    crt_atexit(dtor_14176c910);
}
