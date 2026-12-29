// name: Setting_iSaveGameScreenShotWidthWS_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7348 is the setting "iSaveGameScreenShotWidthWS:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7348[];
extern "C" void Setting_iSaveGameScreenShotWidthWS_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103ba0() throw(...) {
    AddSetting<IniPrefSettings>(iSaveGameScreenShotWidthWS_Display_Setting);
    crt_atexit(Setting_iSaveGameScreenShotWidthWS_Display_AtExit);
}
