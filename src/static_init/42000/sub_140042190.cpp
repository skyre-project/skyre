// name: Setting_fCombatUnreachableTargetCheckTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1658 is the setting "fCombatUnreachableTargetCheckTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a1658[];
extern "C" void dtor_141761010();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042190() throw(...) {
    AddSetting<GameSettings>(desc_1420a1658);
    atexit(dtor_141761010);
}
