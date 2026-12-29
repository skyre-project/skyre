// name: Setting_sRequirementsText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af060 is the setting "sRequirementsText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af060[];

extern "C" void sub_1417865e0() {
    DestroySetting<GameSettings>(sRequirementsText_Setting);
}
