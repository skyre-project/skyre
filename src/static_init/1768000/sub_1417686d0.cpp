// name: Setting_fObjectMotionBlur_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a54a8 is the setting "fObjectMotionBlur")
#include "types/SettingInit.h"
extern "C" char DAT_1420a54a8[];

extern "C" void sub_1417686d0() {
    DestroySetting<GameSettings>(DAT_1420a54a8);
}
