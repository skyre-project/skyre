// name: Setting_fMusicFinaleCrossFadeTimeIn_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e340 is the setting "fMusicFinaleCrossFadeTimeIn:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207e340[];
extern "C" void Setting_fMusicFinaleCrossFadeTimeIn_Audio_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001c9d0() throw(...) {
    AddSetting<IniSettings>(fMusicFinaleCrossFadeTimeIn_Audio_Setting);
    crt_atexit(Setting_fMusicFinaleCrossFadeTimeIn_Audio_AtExit);
}
