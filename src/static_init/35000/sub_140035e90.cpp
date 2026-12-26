// name: Setting_fCombatAttackPlayerAnticipateMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a18c8 is the setting "fCombatAttackPlayerAnticipateMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a18c8[];
extern "C" void dtor_141759630();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035e90() throw(...) {
    AddSetting<GameSettings>(desc_1420a18c8);
    atexit(dtor_141759630);
}
