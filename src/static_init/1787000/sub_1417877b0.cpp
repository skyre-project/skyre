// name: Setting_sSmithingMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afdb0 is the setting "sSmithingMenuDescription")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afdb0[];

extern "C" void sub_1417877b0() {
    DestroySetting<GameSettings>(sSmithingMenuDescription_Setting);
}
