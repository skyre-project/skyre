// name: Setting_fEaseAngleShutOff_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ca8 is the setting "fEaseAngleShutOff:LookIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1ca8[];

extern "C" void sub_1417b4470() {
    DestroySetting<IniSettings>(DAT_1420d1ca8);
}
