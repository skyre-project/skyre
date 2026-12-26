// name: Setting_fCombatCastConcentrationOffensiveMagicCastTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c18 is the setting "fCombatCastConcentrationOffensiveMagicCastTimeMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a2c18[];
extern "C" void dtor_141759d60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036a10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2c18);
    atexit(dtor_141759d60);
}
