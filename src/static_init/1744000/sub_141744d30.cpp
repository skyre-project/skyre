// name: Setting_sTimeMinutes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a210 is the setting "sTimeMinutes")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a210[];

extern "C" void sub_141744d30() {
    DestroySetting<GameSettings>(sTimeMinutes_Setting);
}
