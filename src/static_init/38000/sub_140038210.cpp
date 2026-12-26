// name: Setting_fCombatCoverSecondaryThreatLastSeenTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2570 is the setting "fCombatCoverSecondaryThreatLastSeenTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a2570[];
extern "C" void dtor_14175ac60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038210() throw(...) {
    AddSetting<GameSettings>(desc_1420a2570);
    atexit(dtor_14175ac60);
}
