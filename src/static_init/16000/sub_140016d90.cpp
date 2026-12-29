// name: Setting_iLevCharLevelDifferenceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207acb8 is the setting "iLevCharLevelDifferenceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207acb8[];
extern "C" void Setting_iLevCharLevelDifferenceMax_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140016d90() throw(...) {
    AddSetting<GameSettings>(iLevCharLevelDifferenceMax_Setting);
    crt_atexit(Setting_iLevCharLevelDifferenceMax_AtExit);
}
