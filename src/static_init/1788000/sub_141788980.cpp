// name: Setting_sVatsAiming_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad860 is the setting "sVatsAiming")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad860[];

extern "C" void sub_141788980() {
    DestroySetting<GameSettings>(DAT_1420ad860);
}
