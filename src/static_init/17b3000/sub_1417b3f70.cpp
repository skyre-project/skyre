// name: Setting_bAdditiveHeadAnim_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1cc0 is the setting "bAdditiveHeadAnim:LookIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1cc0[];

extern "C" void sub_1417b3f70() {
    DestroySetting<IniSettings>(DAT_1420d1cc0);
}
