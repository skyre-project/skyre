// name: Setting_bEnableLandFade_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b980 is the setting "bEnableLandFade:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b980[];

extern "C" void sub_141748320() {
    DestroySetting<IniSettings>(bEnableLandFade_Display_Setting);
}
