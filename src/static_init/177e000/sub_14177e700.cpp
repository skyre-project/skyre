// name: Setting_sDownloadsAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1b8 is the setting "sDownloadsAvailable")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad1b8[];

extern "C" void sub_14177e700() {
    DestroySetting<GameSettings>(sDownloadsAvailable_Setting);
}
