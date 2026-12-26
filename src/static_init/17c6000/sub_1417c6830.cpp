// name: Setting_iRadialBlurLevel_Imagespace_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9128 is the setting "iRadialBlurLevel:Imagespace")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9128[];

extern "C" void sub_1417c6830() {
    DestroySetting<IniSettings>(DAT_1420d9128);
}
