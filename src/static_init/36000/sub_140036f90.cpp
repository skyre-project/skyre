// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2bb8 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeMinDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a2bb8[];
extern "C" void dtor_14175a0d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036f90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2bb8);
    atexit(dtor_14175a0d0);
}
