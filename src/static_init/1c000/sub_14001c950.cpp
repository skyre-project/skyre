// name: Setting_fMusicDuckingSeconds_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e310 is the setting "fMusicDuckingSeconds:Audio")
#include "types/SettingInit.h"
extern "C" char fMusicDuckingSeconds[];
extern "C" void Setting_fMusicDuckingSeconds_Audio_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001c950() throw(...) {
    AddSetting<IniSettings>(fMusicDuckingSeconds);
    crt_atexit(Setting_fMusicDuckingSeconds_Audio_AtExit);
}
