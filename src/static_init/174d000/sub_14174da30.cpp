// name: Setting_sHorseConnect_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e1d8 is the setting "sHorseConnect:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e1d8[];

extern "C" void sub_14174da30() {
    DestroySetting<IniSettings>(DAT_14209e1d8);
}
