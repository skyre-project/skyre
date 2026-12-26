// name: Setting_sServeTimeQuestion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca80 is the setting "sServeTimeQuestion")
#include "types/SettingInit.h"
extern "C" char DAT_1420aca80[];

extern "C" void sub_141787210() {
    DestroySetting<GameSettings>(DAT_1420aca80);
}
