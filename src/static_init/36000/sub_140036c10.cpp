// name: Setting_fCombatCastConcentrationOffensiveMagicWaitTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c48 is the setting "fCombatCastConcentrationOffensiveMagicWaitTimeMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a2c48[];
extern "C" void dtor_141759ea0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036c10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2c48);
    atexit(dtor_141759ea0);
}
