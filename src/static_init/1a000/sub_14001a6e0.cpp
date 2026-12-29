// name: Setting_iHoursToRespawnCellCleared_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ba20 is the setting "iHoursToRespawnCellCleared")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba20[];
extern "C" void Setting_iHoursToRespawnCellCleared_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a6e0() throw(...) {
    AddSetting<GameSettings>(iHoursToRespawnCellCleared_Setting);
    crt_atexit(Setting_iHoursToRespawnCellCleared_AtExit);
}
