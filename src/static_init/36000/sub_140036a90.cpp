// name: Setting_fCombatCastConcentrationOffensiveMagicCastTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c00 is the setting "fCombatCastConcentrationOffensiveMagicCastTimeMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a2c00[];
extern "C" void dtor_141759db0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036a90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2c00);
    atexit(dtor_141759db0);
}
