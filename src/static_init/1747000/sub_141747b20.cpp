// name: Setting_sSoulLevelNameLesser_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b510 is the setting "sSoulLevelNameLesser")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b510[];

extern "C" void sub_141747b20() {
    DestroySetting<GameSettings>(sSoulLevelNameLesser_Setting);
}
