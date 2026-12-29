// name: Setting_fMeshLODFadeTime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6758 is the setting "fMeshLODFadeTime:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6758[];

extern "C" void sub_1417c0d60() {
    DestroySetting<IniSettings>(fMeshLODFadeTime_Display_Setting);
}
