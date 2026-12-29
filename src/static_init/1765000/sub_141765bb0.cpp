// name: Setting_fCoverWaitReloadClipPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4830 is the setting "fCoverWaitReloadClipPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4830[];

extern "C" void sub_141765bb0() {
    DestroySetting<GameSettings>(fCoverWaitReloadClipPercent_Setting);
}
