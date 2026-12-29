// name: Setting_bEnableDownsampleComputeShader_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8688 is the setting "bEnableDownsampleComputeShader:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8688[];
extern "C" void Setting_bEnableDownsampleComputeShader_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401043e0() throw(...) {
    AddSetting<IniSettings>(bEnableDownsampleComputeShader_Display_Setting);
    crt_atexit(Setting_bEnableDownsampleComputeShader_Display_AtExit);
}
