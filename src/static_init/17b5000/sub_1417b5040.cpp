// name: Setting_bUseCharRBExtrapolation_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d24e0 is the setting "bUseCharRBExtrapolation:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d24e0[];

extern "C" void sub_1417b5040() {
    DestroySetting<IniSettings>(bUseCharRBExtrapolation_HAVOK_Setting);
}
