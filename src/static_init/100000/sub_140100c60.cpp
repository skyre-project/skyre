// name: Setting_bOutputMissingTexture_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6d58 is the setting "bOutputMissingTexture:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6d58[];
extern "C" void Setting_bOutputMissingTexture_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140100c60() throw(...) {
    AddSetting<IniSettings>(bOutputMissingTexture_Display_Setting);
    crt_atexit(Setting_bOutputMissingTexture_Display_AtExit);
}
