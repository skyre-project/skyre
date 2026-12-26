// name: Setting_fCombatTargetLocationSwimmingOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2468 is the setting "fCombatTargetLocationSwimmingOffset")
#include "types/SettingInit.h"
extern "C" char desc_1420a2468[];
extern "C" void dtor_141760cf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041c90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2468);
    atexit(dtor_141760cf0);
}
