// name: Setting_fUILogoModel_ThumbstickToRotateSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb548 is the setting "fUILogoModel_ThumbstickToRotateSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb548[];

extern "C" void sub_1417a8d60() {
    DestroySetting<IniSettings>(fUILogoModel_ThumbstickToRotateSpeed_Interface_Setting);
}
