// name: Setting_fCombatCastConcentrationOffensiveMagicChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2be8 is the setting "fCombatCastConcentrationOffensiveMagicChanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a2be8[];
extern "C" void dtor_141759e00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036b10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2be8);
    atexit(dtor_141759e00);
}
