// name: Setting_fWaveOffsetRange_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ac80 is the setting "fWaveOffsetRange:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ac80[];

extern "C" void sub_141746040() {
    DestroySetting<IniSettings>(fWaveOffsetRange_Grass_Setting);
}
