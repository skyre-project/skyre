// name: Setting_iSimType_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e2d0 is the setting "iSimType:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e2d0[];

extern "C" void sub_14174db50() {
    DestroySetting<IniSettings>(iSimType_HAVOK_Setting);
}
