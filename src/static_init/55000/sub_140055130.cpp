// name: Setting_iCombatCrippledTorsoHitStaggerChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c48 is the setting "iCombatCrippledTorsoHitStaggerChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c48[];
extern "C" void dtor_14176cf00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055130() throw(...) {
    AddSetting<GameSettings>(iCombatCrippledTorsoHitStaggerChance_Setting);
    crt_atexit(dtor_14176cf00);
}
