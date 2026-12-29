// name: Setting_bTaskletCellTransformsUpdate_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b64a8 is the setting "bTaskletCellTransformsUpdate:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b64a8[];

extern "C" void sub_141797d70() {
    DestroySetting<IniSettings>(bTaskletCellTransformsUpdate_General_Setting);
}
