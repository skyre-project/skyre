// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeAbsoluteMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ba0 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeAbsoluteMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a2ba0[];
extern "C" void dtor_141759fe0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036e10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2ba0);
    atexit(dtor_141759fe0);
}
