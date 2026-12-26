// name: Setting_bUseRaceMorph_FaceGen_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0740 is the setting "bUseRaceMorph:FaceGen")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0740[];

extern "C" void sub_141789ea0() {
    DestroySetting<IniSettings>(DAT_1420b0740);
}
