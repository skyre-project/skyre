// name: Setting_bEnableDownsampleComputeShader_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8688 is the setting "bEnableDownsampleComputeShader:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8688[];

extern "C" void sub_1417c3c10() {
    DestroySetting<IniSettings>(DAT_1420d8688);
}
