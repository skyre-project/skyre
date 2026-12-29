// name: Setting_bTrackFileLoading_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b98 is the setting "bTrackFileLoading:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077b98[];

extern "C" void sub_14173ed30() {
    DestroySetting<IniSettings>(bTrackFileLoading_Archive_Setting);
}
