// name: Setting_sFileTypeGame_Voice_Init  // src: EXE (the SettingT<INISettingCollection> at 14209cd50 is the setting "sFileTypeGame:Voice")
#include "types/SettingInit.h"
extern "C" char DAT_14209cd50[];
extern "C" void Setting_sFileTypeGame_Voice_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140021f00() throw(...) {
    AddSetting<IniSettings>(DAT_14209cd50);
    crt_atexit(Setting_sFileTypeGame_Voice_AtExit);
}
