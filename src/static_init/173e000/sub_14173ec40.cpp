// name: Setting_bPreemptivelyUnloadCells_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077730 is the setting "bPreemptivelyUnloadCells:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077730[];

extern "C" void sub_14173ec40() {
    DestroySetting<IniSettings>(bPreemptivelyUnloadCells_General_Setting);
}
