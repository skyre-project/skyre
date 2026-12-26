// name: Setting_iMinClipSizeToAddReloadDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7860 is the setting "iMinClipSizeToAddReloadDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7860[];

extern "C" void sub_14176d360() {
    DestroySetting<GameSettings>(DAT_1420a7860);
}
