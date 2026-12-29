// name: Setting_iCombatHighPriorityModifier_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a67b0 is the setting "iCombatHighPriorityModifier")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a67b0[];
extern "C" void dtor_14176cff0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055280() throw(...) {
    AddSetting<GameSettings>(iCombatHighPriorityModifier_Setting);
    crt_atexit(dtor_14176cff0);
}
