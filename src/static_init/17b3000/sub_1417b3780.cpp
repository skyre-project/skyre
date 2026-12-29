// name: Setting_iMinNumSubSteps_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d17d8 is the setting "iMinNumSubSteps:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d17d8[];

extern "C" void sub_1417b3780() {
    DestroySetting<IniSettings>(iMinNumSubSteps_HAVOK_Setting);
}
