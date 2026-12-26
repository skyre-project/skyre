// name: Setting_fCombatTargetLocationMinDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a23f0 is the setting "fCombatTargetLocationMinDistanceMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a23f0[];
extern "C" void dtor_141760bb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041a90() throw(...) {
    AddSetting<GameSettings>(desc_1420a23f0);
    atexit(dtor_141760bb0);
}
