// name: Setting_bCopySaveGameToHostOrMemStick_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b54c8 is the setting "bCopySaveGameToHostOrMemStick:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b54c8[];
extern "C" void Setting_bCopySaveGameToHostOrMemStick_SaveGame_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a320() throw(...) {
    AddSetting<IniSettings>(bCopySaveGameToHostOrMemStick_SaveGame_Setting);
    crt_atexit(Setting_bCopySaveGameToHostOrMemStick_SaveGame_AtExit);
}
