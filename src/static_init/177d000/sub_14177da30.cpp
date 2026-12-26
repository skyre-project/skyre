// name: Setting_sConstructibleMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa80 is the setting "sConstructibleMenuDescription")
#include "types/SettingInit.h"
extern "C" char DAT_1420afa80[];

extern "C" void sub_14177da30() {
    DestroySetting<GameSettings>(DAT_1420afa80);
}
