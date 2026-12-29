// name: Setting_bAdditiveHeadAnim_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1cc0 is the setting "bAdditiveHeadAnim:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1cc0[];

extern "C" void sub_1417b3f70() {
    DestroySetting<IniSettings>(bAdditiveHeadAnim_LookIK_Setting);
}
