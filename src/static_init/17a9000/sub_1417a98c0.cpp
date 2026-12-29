// name: Setting_fRSMCameraLookAtPercent_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb840 is the setting "fRSMCameraLookAtPercent:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb840[];

extern "C" void sub_1417a98c0() {
    DestroySetting<IniSettings>(fRSMCameraLookAtPercent_Interface_Setting);
}
