// name: Setting_fVATSDOFSwitchSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a53d0 is the setting "fVATSDOFSwitchSeconds")
#include "types/SettingInit.h"
extern "C" char DAT_1420a53d0[];

extern "C" void sub_14176a4d0() {
    DestroySetting<GameSettings>(DAT_1420a53d0);
}
