// name: Setting_iCombatDismemberPartChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7968 is the setting "iCombatDismemberPartChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7968[];
extern "C" void dtor_14176cf50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400551a0() throw(...) {
    AddSetting<GameSettings>(iCombatDismemberPartChance_Setting);
    crt_atexit(dtor_14176cf50);
}
