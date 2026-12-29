// name: Setting_fProcessListsUpdateHighFrameRate_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7fe0 is the setting "fProcessListsUpdateHighFrameRate:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7fe0[];

extern "C" void sub_14179d6e0() {
    DestroySetting<IniSettings>(fProcessListsUpdateHighFrameRate_General_Setting);
}
