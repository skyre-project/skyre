// name: Setting_fMeleeMovementRestrictionsUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a10 is the setting "fMeleeMovementRestrictionsUpdateTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a4a10[];
extern "C" void dtor_141768270();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d7e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a4a10);
    atexit(dtor_141768270);
}
