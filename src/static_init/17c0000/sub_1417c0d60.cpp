// name: Setting_fMeshLODFadeTime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6758 is the setting "fMeshLODFadeTime:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6758[];

extern "C" void sub_1417c0d60() {
    DestroySetting<IniSettings>(DAT_1420d6758);
}
