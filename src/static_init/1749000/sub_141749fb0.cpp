// name: Setting_fMusicFinaleCrossFadeTimeIn_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e340 is the setting "fMusicFinaleCrossFadeTimeIn:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207e340[];

extern "C" void sub_141749fb0() {
    DestroySetting<IniSettings>(fMusicFinaleCrossFadeTimeIn_Audio_Setting);
}
