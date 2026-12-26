// name: Setting_fKarmaModKillingEvilActor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c50 is the setting "fKarmaModKillingEvilActor")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0c50[];

extern "C" void sub_141753960() {
    DestroySetting<GameSettings>(DAT_1420a0c50);
}
