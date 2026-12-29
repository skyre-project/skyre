// name: Setting_fMusicFinaleCrossFadeTimeOut_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e358 is the setting "fMusicFinaleCrossFadeTimeOut:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207e358[];
extern "C" void Setting_fMusicFinaleCrossFadeTimeOut_Audio_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001ca50() throw(...) {
    AddSetting<IniSettings>(fMusicFinaleCrossFadeTimeOut_Audio_Setting);
    crt_atexit(Setting_fMusicFinaleCrossFadeTimeOut_Audio_AtExit);
}
