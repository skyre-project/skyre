// name: Setting_bIndDownscaled_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b30 is the setting "bIndDownscaled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b30[];
extern "C" void Setting_bIndDownscaled_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401061f0() throw(...) {
    AddSetting<IniSettings>(bIndDownscaled_Display_Setting);
    crt_atexit(Setting_bIndDownscaled_Display_AtExit);
}
