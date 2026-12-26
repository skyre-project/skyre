// name: Setting_sRewardXPIcon_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af930 is the setting "sRewardXPIcon")
#include "types/SettingInit.h"
extern "C" char desc_1420af930[];
extern "C" void dtor_1417869a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b420() throw(...) {
    AddSetting<GameSettings>(desc_1420af930);
    atexit(dtor_1417869a0);
}
