// name: Setting_fMagicAbsorbVisualTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7c0 is the setting "fMagicAbsorbVisualTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab7c0[];

extern "C" void sub_141777270() {
    DestroySetting<GameSettings>(fMagicAbsorbVisualTimer_Setting);
}
