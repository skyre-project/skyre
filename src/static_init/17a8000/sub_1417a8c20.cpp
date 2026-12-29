// name: Setting_fUILogoModel_MouseToRotateSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb518 is the setting "fUILogoModel_MouseToRotateSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb518[];

extern "C" void sub_1417a8c20() {
    DestroySetting<IniSettings>(fUILogoModel_MouseToRotateSpeed_Interface_Setting);
}
