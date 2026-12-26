// name: Setting_fCombatCoverSearchFailedDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2708 is the setting "fCombatCoverSearchFailedDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420a2708[];
extern "C" void dtor_14175ac10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038190() throw(...) {
    AddSetting<GameSettings>(desc_1420a2708);
    atexit(dtor_14175ac10);
}
