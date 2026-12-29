// name: Setting_sMenuDisplayShortXBoxSaveMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae628 is the setting "sMenuDisplayShortXBoxSaveMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae628[];

extern "C" void sub_141781d60() {
    DestroySetting<GameSettings>(sMenuDisplayShortXBoxSaveMessage_Setting);
}
