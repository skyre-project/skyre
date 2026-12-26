// name: Setting_uAudioThreadSleepTimeGameMode_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ba8 is the setting "uAudioThreadSleepTimeGameMode:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4ba8[];

extern "C" void sub_141792650() {
    DestroySetting<IniSettings>(DAT_1420b4ba8);
}
