// name: Setting_fMinSoundVel_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e2b8 is the setting "fMinSoundVel:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_14209e2b8[];

extern "C" void sub_14174daf0() {
    DestroySetting<IniSettings>(DAT_14209e2b8);
}
