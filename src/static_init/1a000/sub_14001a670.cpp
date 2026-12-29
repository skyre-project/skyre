// name: Setting_iHoursToRespawnCell_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ba08 is the setting "iHoursToRespawnCell")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba08[];
extern "C" void Setting_iHoursToRespawnCell_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a670() throw(...) {
    AddSetting<GameSettings>(iHoursToRespawnCell_Setting);
    crt_atexit(Setting_iHoursToRespawnCell_AtExit);
}
