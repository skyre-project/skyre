// name: Setting_iAICombatRestoreMagickaPercentage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a20 is the setting "iAICombatRestoreMagickaPercentage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a20[];
extern "C" void dtor_14176ca00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054a30() throw(...) {
    AddSetting<GameSettings>(iAICombatRestoreMagickaPercentage_Setting);
    crt_atexit(dtor_14176ca00);
}
