// name: Setting_bActivateFromSave_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5858 is the setting "bActivateFromSave:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5858[];

extern "C" void sub_141794ac0() {
    DestroySetting<IniSettings>(bActivateFromSave_General_Setting);
}
