// name: Setting_sJourneyman_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7a8 is the setting "sJourneyman")
#include "types/SettingInit.h"
extern "C" char Setting_sJourneyman[];

extern "C" void sub_141780b90() {
    DestroySetting<GameSettings>(Setting_sJourneyman);
}
