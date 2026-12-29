// name: Setting_sMenuDisplayXBoxSaveMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac288 is the setting "sMenuDisplayXBoxSaveMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac288[];

extern "C" void sub_141781e00() {
    DestroySetting<GameSettings>(sMenuDisplayXBoxSaveMessage_Setting);
}
