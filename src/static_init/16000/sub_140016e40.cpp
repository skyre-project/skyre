// name: Setting_iLevItemLevelDifferenceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ace0 is the setting "iLevItemLevelDifferenceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ace0[];
extern "C" void Setting_iLevItemLevelDifferenceMax_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140016e40() throw(...) {
    AddSetting<GameSettings>(iLevItemLevelDifferenceMax_Setting);
    crt_atexit(Setting_iLevItemLevelDifferenceMax_AtExit);
}
