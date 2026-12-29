// name: Setting_sConstructibleMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa80 is the setting "sConstructibleMenuDescription")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa80[];

extern "C" void sub_14177da30() {
    DestroySetting<GameSettings>(sConstructibleMenuDescription_Setting);
}
