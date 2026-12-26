// name: Setting_fCombatAttackChanceBlockingMultMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a18e0 is the setting "fCombatAttackChanceBlockingMultMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a18e0[];
extern "C" void dtor_141759310();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035990() throw(...) {
    AddSetting<GameSettings>(desc_1420a18e0);
    atexit(dtor_141759310);
}
