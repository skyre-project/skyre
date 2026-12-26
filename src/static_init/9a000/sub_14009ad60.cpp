// name: Setting_sIntroSequence_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5720 is the setting "sIntroSequence:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5720[];
extern "C" void Setting_sIntroSequence_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009ad60() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5720);
    crt_atexit(Setting_sIntroSequence_General_AtExit);
}
