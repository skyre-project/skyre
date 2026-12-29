// name: Setting_fMeshLODFadePercentDefault_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6740 is the setting "fMeshLODFadePercentDefault:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6740[];

extern "C" void sub_1417c0d10() {
    DestroySetting<IniPrefSettings>(fMeshLODFadePercentDefault_Display_Setting);
}
