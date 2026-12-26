// name: Setting_sVATSMessageNoAmmo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad968 is the setting "sVATSMessageNoAmmo")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad968[];

extern "C" void sub_1417887a0() {
    DestroySetting<GameSettings>(DAT_1420ad968);
}
