// name: Setting_fMusicFinaleCrossFadeTimeOut_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e358 is the setting "fMusicFinaleCrossFadeTimeOut:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207e358[];

extern "C" void sub_14174a000() {
    DestroySetting<IniSettings>(fMusicFinaleCrossFadeTimeOut_Audio_Setting);
}
