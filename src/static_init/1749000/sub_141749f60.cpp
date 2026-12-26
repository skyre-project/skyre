// name: Setting_fMusicDuckingSeconds_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e310 is the setting "fMusicDuckingSeconds:Audio")
#include "types/SettingInit.h"
extern "C" char fMusicDuckingSeconds[];

extern "C" void sub_141749f60() {
    DestroySetting<IniSettings>(fMusicDuckingSeconds);
}
