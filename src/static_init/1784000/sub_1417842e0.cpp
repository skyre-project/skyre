// name: Setting_sPresenceInMenu_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b01e8 is the setting "sPresenceInMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b01e8[];

extern "C" void sub_1417842e0() {
    DestroySetting<GameSettings>(sPresenceInMenu_Setting);
}
