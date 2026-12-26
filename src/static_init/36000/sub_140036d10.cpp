// name: Setting_fCombatCastImmediateOffensiveMagicChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b58 is the setting "fCombatCastImmediateOffensiveMagicChanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a2b58[];
extern "C" void dtor_141759f40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036d10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2b58);
    atexit(dtor_141759f40);
}
