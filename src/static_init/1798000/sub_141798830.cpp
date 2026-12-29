// name: Setting_bVATSSmartCameraCheckDebug_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b68c0 is the setting "bVATSSmartCameraCheckDebug:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b68c0[];

extern "C" void sub_141798830() {
    DestroySetting<IniSettings>(bVATSSmartCameraCheckDebug_VATS_Setting);
}
