// name: Setting_fCombatAdvanceNormalAttackChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5dc0 is the setting "fCombatAdvanceNormalAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5dc0[];
extern "C" void dtor_141763130();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400455e0() throw(...) {
    AddSetting<GameSettings>(fCombatAdvanceNormalAttackChance_Setting);
    crt_atexit(dtor_141763130);
}
