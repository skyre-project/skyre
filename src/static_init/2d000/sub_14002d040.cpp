// name: Setting_fKillWitnessesTimerSetting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a07a0 is the setting "fKillWitnessesTimerSetting")
#include "types/SettingInit.h"
extern "C" char desc_1420a07a0[];
extern "C" void dtor_141753aa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d040() throw(...) {
    AddSetting<GameSettings>(desc_1420a07a0);
    atexit(dtor_141753aa0);
}
