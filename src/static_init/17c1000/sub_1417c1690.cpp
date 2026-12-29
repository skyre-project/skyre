// name: Setting_iTrilinearThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a28 is the setting "iTrilinearThreshold:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a28[];

extern "C" void sub_1417c1690() {
    DestroySetting<IniSettings>(iTrilinearThreshold_Display_Setting);
}
