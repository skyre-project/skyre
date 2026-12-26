// name: Setting_sRSMNameWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af120 is the setting "sRSMNameWarning")
#include "types/SettingInit.h"
extern "C" char DAT_1420af120[];

extern "C" void sub_141785780() {
    DestroySetting<GameSettings>(DAT_1420af120);
}
