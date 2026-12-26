// name: Setting_bUseTAA_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8c20 is the setting "bUseTAA:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8c20[];
extern "C" void Setting_bUseTAA_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401068a0() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d8c20);
    crt_atexit(Setting_bUseTAA_Display_AtExit);
}
