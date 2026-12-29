// name: Setting_fSparklesMaxDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8950 is the setting "fSparklesMaxDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8950[];

extern "C" void sub_1417c4c50() {
    DestroySetting<IniSettings>(fSparklesMaxDistance_Display_Setting);
}
