// name: Setting_sOKText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b6218 is the setting "sOKText")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6218[];

extern "C" void sub_141796190() {
    DestroySetting<GameSettings>(DAT_1420b6218);
}
