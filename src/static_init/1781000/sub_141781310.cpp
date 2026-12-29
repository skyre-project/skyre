// name: Setting_sLoadFromMainMenu_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac438 is the setting "sLoadFromMainMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac438[];

extern "C" void sub_141781310() {
    DestroySetting<GameSettings>(sLoadFromMainMenu_Setting);
}
