// name: Setting_fAIDodgeWalkChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a44a0 is the setting "fAIDodgeWalkChance")
#include "types/SettingInit.h"
extern "C" char desc_1420a44a0[];
extern "C" void dtor_1417616a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042b60() throw(...) {
    AddSetting<GameSettings>(desc_1420a44a0);
    atexit(dtor_1417616a0);
}
