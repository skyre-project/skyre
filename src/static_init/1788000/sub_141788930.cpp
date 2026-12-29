// name: Setting_sVatsAimed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad878 is the setting "sVatsAimed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad878[];

extern "C" void sub_141788930() {
    DestroySetting<GameSettings>(sVatsAimed_Setting);
}
