// name: Setting_sHold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad308 is the setting "sHold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad308[];

extern "C" void sub_141780640() {
    DestroySetting<GameSettings>(sHold_Setting);
}
