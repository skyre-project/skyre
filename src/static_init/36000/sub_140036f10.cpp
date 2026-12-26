// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b70 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a2b70[];
extern "C" void dtor_14175a080();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036f10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2b70);
    atexit(dtor_14175a080);
}
