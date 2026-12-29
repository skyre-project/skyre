// name: Setting_iMoodFaceValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f50 is the setting "iMoodFaceValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f50[];

extern "C" void sub_141757790() {
    DestroySetting<GameSettings>(iMoodFaceValue_Setting);
}
