// name: Setting_sPresenceInMenu_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b01e8 is the setting "sPresenceInMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b01e8[];
extern "C" void dtor_1417842e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140077de0() throw(...) {
    AddSetting<GameSettings>(sPresenceInMenu_Setting);
    atexit(dtor_1417842e0);
}
