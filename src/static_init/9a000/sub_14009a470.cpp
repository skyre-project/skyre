// name: Setting_bOutputSaveGameScreenshot_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5510 is the setting "bOutputSaveGameScreenshot:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5510[];
extern "C" void Setting_bOutputSaveGameScreenshot_SaveGame_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a470() throw(...) {
    AddSetting<IniSettings>(bOutputSaveGameScreenshot_SaveGame_Setting);
    crt_atexit(Setting_bOutputSaveGameScreenshot_SaveGame_AtExit);
}
