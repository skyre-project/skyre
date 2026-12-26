// name: Setting_fIBLFLightsBurn_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8538 is the setting "fIBLFLightsBurn:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8538[];

extern "C" void sub_1417c3fd0() {
    DestroySetting<IniSettings>(DAT_1420d8538);
}
