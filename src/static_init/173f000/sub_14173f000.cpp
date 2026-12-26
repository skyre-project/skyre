// name: Setting_fFadeInTime_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077928 is the setting "fFadeInTime:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_142077928[];

extern "C" void sub_14173f000() {
    DestroySetting<IniSettings>(DAT_142077928);
}
