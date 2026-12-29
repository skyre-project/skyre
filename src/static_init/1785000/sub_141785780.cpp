// name: Setting_sRSMNameWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af120 is the setting "sRSMNameWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af120[];

extern "C" void sub_141785780() {
    DestroySetting<GameSettings>(sRSMNameWarning_Setting);
}
