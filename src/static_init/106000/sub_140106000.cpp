// name: Setting_bSAO_CS_Enable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8a58 is the setting "bSAO_CS_Enable:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a58[];
extern "C" void Setting_bSAO_CS_Enable_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140106000() throw(...) {
    AddSetting<IniPrefSettings>(bSAO_CS_Enable_Display_Setting);
    crt_atexit(Setting_bSAO_CS_Enable_Display_AtExit);
}
