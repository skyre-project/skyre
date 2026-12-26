// name: Setting_fCombatAttackChanceLastAttackBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a17d8 is the setting "fCombatAttackChanceLastAttackBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a17d8[];
extern "C" void dtor_1417593b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035a90() throw(...) {
    AddSetting<GameSettings>(desc_1420a17d8);
    atexit(dtor_1417593b0);
}
