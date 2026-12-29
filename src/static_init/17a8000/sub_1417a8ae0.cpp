// name: Setting_fUILogoModel_AutoRotateSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb500 is the setting "fUILogoModel_AutoRotateSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb500[];

extern "C" void sub_1417a8ae0() {
    DestroySetting<IniSettings>(fUILogoModel_AutoRotateSpeed_Interface_Setting);
}
