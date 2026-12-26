// name: Setting_fCombatCastImmediateOffensiveMagicChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b40 is the setting "fCombatCastImmediateOffensiveMagicChanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a2b40[];
extern "C" void dtor_141759f90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036d90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2b40);
    atexit(dtor_141759f90);
}
