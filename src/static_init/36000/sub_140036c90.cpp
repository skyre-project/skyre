// name: Setting_fCombatCastConcentrationOffensiveMagicWaitTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c30 is the setting "fCombatCastConcentrationOffensiveMagicWaitTimeMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a2c30[];
extern "C" void dtor_141759ef0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036c90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2c30);
    atexit(dtor_141759ef0);
}
