// name: Setting_uLargeRefLODGridSize_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 14207b620 is the setting "uLargeRefLODGridSize:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b620[];

extern "C" void sub_141747d30() {
    DestroySetting<IniPrefSettings>(uLargeRefLODGridSize_General_Setting);
}
