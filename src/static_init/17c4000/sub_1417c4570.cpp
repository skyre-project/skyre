// name: Setting_bDeactivateAOOnSnow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8938 is the setting "bDeactivateAOOnSnow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8938[];

extern "C" void sub_1417c4570() {
    DestroySetting<IniSettings>(bDeactivateAOOnSnow_Display_Setting);
}
