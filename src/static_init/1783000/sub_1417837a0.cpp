// name: Setting_sOldDownloadsAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1d0 is the setting "sOldDownloadsAvailable")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad1d0[];

extern "C" void sub_1417837a0() {
    DestroySetting<GameSettings>(sOldDownloadsAvailable_Setting);
}
