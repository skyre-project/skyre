// name: Setting_iSaveGameScreenShotWidth_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7318 is the setting "iSaveGameScreenShotWidth:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7318[];
extern "C" void Setting_iSaveGameScreenShotWidth_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103b30() throw(...) {
    AddSetting<IniPrefSettings>(iSaveGameScreenShotWidth_Display_Setting);
    crt_atexit(Setting_iSaveGameScreenShotWidth_Display_AtExit);
}
