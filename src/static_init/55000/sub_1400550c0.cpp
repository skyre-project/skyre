// name: Setting_iCombatCastDrainMinimumValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a68e8 is the setting "iCombatCastDrainMinimumValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a68e8[];
extern "C" void dtor_14176ceb0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400550c0() throw(...) {
    AddSetting<GameSettings>(iCombatCastDrainMinimumValue_Setting);
    crt_atexit(dtor_14176ceb0);
}
