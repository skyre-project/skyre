// name: Setting_sHUDCompleted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef10 is the setting "sHUDCompleted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aef10[];

extern "C" void sub_14177fd80() {
    DestroySetting<GameSettings>(sHUDCompleted_Setting);
}
