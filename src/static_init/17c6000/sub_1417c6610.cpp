// name: Setting_iNumSplits_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9048 is the setting "iNumSplits:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9048[];

extern "C" void sub_1417c6610() {
    DestroySetting<IniPrefSettings>(iNumSplits_Display_Setting);
}
