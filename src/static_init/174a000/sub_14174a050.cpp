// name: Setting_fMusicUnDuckingSeconds_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e328 is the setting "fMusicUnDuckingSeconds:Audio")
#include "types/SettingInit.h"
extern "C" char fMusicUnDuckingSeconds[];

extern "C" void sub_14174a050() {
    DestroySetting<IniSettings>(fMusicUnDuckingSeconds);
}
