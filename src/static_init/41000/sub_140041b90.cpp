// name: Setting_fCombatTargetLocationRadiusSizeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2378 is the setting "fCombatTargetLocationRadiusSizeMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a2378[];
extern "C" void dtor_141760c50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041b90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2378);
    atexit(dtor_141760c50);
}
