// name: Setting_fIBLFLightsBurn_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8538 is the setting "fIBLFLightsBurn:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8538[];

extern "C" void sub_1417c3fd0() {
    DestroySetting<IniSettings>(fIBLFLightsBurn_Display_Setting);
}
