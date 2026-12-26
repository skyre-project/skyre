// name: Setting_fCombatAttackChanceLastAttackBonusTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a17f0 is the setting "fCombatAttackChanceLastAttackBonusTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a17f0[];
extern "C" void dtor_141759400();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035b10() throw(...) {
    AddSetting<GameSettings>(desc_1420a17f0);
    atexit(dtor_141759400);
}
