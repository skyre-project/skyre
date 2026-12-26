// name: Setting_sGamepadDisconnectedMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac708 is the setting "sGamepadDisconnectedMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac708[];
extern "C" void dtor_14177f790();
extern "C" int atexit(void (*)());

extern "C" void sub_140071470() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac708);
    atexit(dtor_14177f790);
}
