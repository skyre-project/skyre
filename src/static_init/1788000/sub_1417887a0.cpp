// name: Setting_sVATSMessageNoAmmo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad968 is the setting "sVATSMessageNoAmmo")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad968[];

extern "C" void sub_1417887a0() {
    DestroySetting<GameSettings>(sVATSMessageNoAmmo_Setting);
}
