// name: Setting_sResultsFor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae880 is the setting "sResultsFor")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae880[];

extern "C" void sub_1417868b0() {
    DestroySetting<GameSettings>(DAT_1420ae880);
}
