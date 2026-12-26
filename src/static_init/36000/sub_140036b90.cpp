// name: Setting_fCombatCastConcentrationOffensiveMagicChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2bd0 is the setting "fCombatCastConcentrationOffensiveMagicChanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a2bd0[];
extern "C" void dtor_141759e50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036b90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2bd0);
    atexit(dtor_141759e50);
}
