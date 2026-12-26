// name: Setting_fCombatCoverSearchDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2618 is the setting "fCombatCoverSearchDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a2618[];
extern "C" void dtor_14175abc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038110() throw(...) {
    AddSetting<GameSettings>(desc_1420a2618);
    atexit(dtor_14175abc0);
}
