// name: Setting_fCombatCoverObstacleMovedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2540 is the setting "fCombatCoverObstacleMovedTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a2540[];
extern "C" void dtor_14175a990();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037d90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2540);
    atexit(dtor_14175a990);
}
