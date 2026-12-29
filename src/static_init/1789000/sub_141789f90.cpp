// name: Setting_uiNumActorsAllowedToMorph_FaceGen_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0770 is the setting "uiNumActorsAllowedToMorph:FaceGen")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0770[];

extern "C" void sub_141789f90() {
    DestroySetting<IniSettings>(uiNumActorsAllowedToMorph_FaceGen_Setting);
}
