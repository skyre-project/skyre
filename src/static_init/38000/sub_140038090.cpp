// name: Setting_fCombatCoverSearchDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2630 is the setting "fCombatCoverSearchDistanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a2630[];
extern "C" void dtor_14175ab70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038090() throw(...) {
    AddSetting<GameSettings>(desc_1420a2630);
    atexit(dtor_14175ab70);
}
