// name: Setting_iAICombatRestoreHealthPercentage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a08 is the setting "iAICombatRestoreHealthPercentage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a08[];
extern "C" void dtor_14176c9b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400549c0() throw(...) {
    AddSetting<GameSettings>(iAICombatRestoreHealthPercentage_Setting);
    crt_atexit(dtor_14176c9b0);
}
