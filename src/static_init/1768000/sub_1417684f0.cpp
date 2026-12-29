// name: Setting_fMotionBlur_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5490 is the setting "fMotionBlur")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5490[];

extern "C" void sub_1417684f0() {
    DestroySetting<GameSettings>(fMotionBlur_Setting);
}
