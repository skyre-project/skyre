// name: Setting_fLargeRefMinSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b608 is the setting "fLargeRefMinSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b608[];

extern "C" void sub_141747c90() {
    DestroySetting<GameSettings>(fLargeRefMinSize_Setting);
}
