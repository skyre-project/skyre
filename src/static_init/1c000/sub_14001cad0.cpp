// name: Setting_fMusicUnDuckingSeconds_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e328 is the setting "fMusicUnDuckingSeconds:Audio")
#include "types/SettingInit.h"
extern "C" char fMusicUnDuckingSeconds[];
extern "C" void Setting_fMusicUnDuckingSeconds_Audio_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001cad0() throw(...) {
    AddSetting<IniSettings>(fMusicUnDuckingSeconds);
    crt_atexit(Setting_fMusicUnDuckingSeconds_Audio_AtExit);
}
