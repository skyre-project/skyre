// name: Setting_iAllyHitNonCombatAllowed_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f858 is the setting "iAllyHitNonCombatAllowed")
#include "types/SettingInit.h"
extern "C" char desc_14209f858[];
extern "C" void dtor_141756d40();
extern "C" int atexit(void (*)());

extern "C" void sub_1400320b0() throw(...) {
    AddSetting<GameSettings>(desc_14209f858);
    atexit(dtor_141756d40);
}
