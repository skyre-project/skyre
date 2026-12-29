// name: Setting_fActivatePickRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e4a8 is the setting "fActivatePickRadius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e4a8[];

extern "C" void sub_14174ddc0() {
    DestroySetting<IniSettings>(fActivatePickRadius_Interface_Setting);
}
