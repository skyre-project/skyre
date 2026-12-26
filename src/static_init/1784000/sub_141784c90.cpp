// name: Setting_sRSMComplexion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af168 is the setting "sRSMComplexion")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMComplexion[];

extern "C" void sub_141784c90() {
    DestroySetting<GameSettings>(Setting_sRSMComplexion);
}
