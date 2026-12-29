// name: Setting_fAIFaceTargetAnimationAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a44e8 is the setting "fAIFaceTargetAnimationAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a44e8[];

extern "C" void sub_141761790() {
    DestroySetting<GameSettings>(fAIFaceTargetAnimationAngle_Setting);
}
