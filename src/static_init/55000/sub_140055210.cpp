// name: Setting_iCombatExplodePartChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7980 is the setting "iCombatExplodePartChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7980[];
extern "C" void dtor_14176cfa0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055210() throw(...) {
    AddSetting<GameSettings>(iCombatExplodePartChance_Setting);
    crt_atexit(dtor_14176cfa0);
}
