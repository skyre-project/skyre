// name: Setting_fPickMaxAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bafa8 is the setting "fPickMaxAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bafa8[];

extern "C" void sub_1417a7b20() {
    DestroySetting<GameSettings>(fPickMaxAngle_Setting);
}
