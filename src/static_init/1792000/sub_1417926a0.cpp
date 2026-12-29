// name: Setting_uAudioThreadSleepTimeMenuMode_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b90 is the setting "uAudioThreadSleepTimeMenuMode:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4b90[];

extern "C" void sub_1417926a0() {
    DestroySetting<IniSettings>(uAudioThreadSleepTimeMenuMode_Audio_Setting);
}
