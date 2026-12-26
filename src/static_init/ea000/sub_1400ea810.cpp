// name: Setting_iMinNumSubSteps_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d17d8 is the setting "iMinNumSubSteps:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d17d8[];
extern "C" void Setting_iMinNumSubSteps_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea810() throw(...) {
    AddSetting<IniSettings>(DAT_1420d17d8);
    crt_atexit(Setting_iMinNumSubSteps_HAVOK_AtExit);
}
