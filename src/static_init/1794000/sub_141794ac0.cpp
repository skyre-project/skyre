// name: Setting_bActivateFromSave_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5858 is the setting "bActivateFromSave:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5858[];

extern "C" void sub_141794ac0() {
    DestroySetting<IniSettings>(DAT_1420b5858);
}
