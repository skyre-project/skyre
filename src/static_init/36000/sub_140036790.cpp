// name: Setting_fCombatBlockStopDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1af0 is the setting "fCombatBlockStopDistanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1af0[];
extern "C" void dtor_141759bd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036790() throw(...) {
    AddSetting<GameSettings>(desc_1420a1af0);
    atexit(dtor_141759bd0);
}
