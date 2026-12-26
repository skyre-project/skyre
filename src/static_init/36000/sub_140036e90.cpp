// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b88 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a2b88[];
extern "C" void dtor_14175a030();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036e90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2b88);
    atexit(dtor_14175a030);
}
