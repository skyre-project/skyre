// name: Setting_sPleaseStandBy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae748 is the setting "sPleaseStandBy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae748[];

extern "C" void sub_141783fc0() {
    DestroySetting<GameSettings>(sPleaseStandBy_Setting);
}
