// name: Setting_iArrowMaxCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7320 is the setting "iArrowMaxCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7320[];

extern "C" void sub_14176cd70() {
    DestroySetting<GameSettings>(iArrowMaxCount_Setting);
}
