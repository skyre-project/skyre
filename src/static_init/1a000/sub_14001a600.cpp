// name: Setting_iHoursToClearCorpses_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b9f0 is the setting "iHoursToClearCorpses")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b9f0[];
extern "C" void Setting_iHoursToClearCorpses_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a600() throw(...) {
    AddSetting<GameSettings>(iHoursToClearCorpses_Setting);
    crt_atexit(Setting_iHoursToClearCorpses_AtExit);
}
