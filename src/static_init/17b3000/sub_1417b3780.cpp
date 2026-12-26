// name: Setting_iMinNumSubSteps_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d17d8 is the setting "iMinNumSubSteps:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d17d8[];

extern "C" void sub_1417b3780() {
    DestroySetting<IniSettings>(DAT_1420d17d8);
}
