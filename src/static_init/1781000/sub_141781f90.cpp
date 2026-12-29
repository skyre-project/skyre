// name: Setting_sMiscPlayerDeadMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc30 is the setting "sMiscPlayerDeadMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acc30[];

extern "C" void sub_141781f90() {
    DestroySetting<GameSettings>(sMiscPlayerDeadMessage_Setting);
}
