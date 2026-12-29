// name: Setting_bCompileOnRender_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9678 is the setting "bCompileOnRender:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9678[];
extern "C" void Setting_bCompileOnRender_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14010a480() throw(...) {
    AddSetting<IniSettings>(bCompileOnRender_Display_Setting);
    crt_atexit(Setting_bCompileOnRender_Display_AtExit);
}
