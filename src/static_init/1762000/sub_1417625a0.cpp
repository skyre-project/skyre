// name: Setting_fAutoAimMaxDegreesVATS_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5328 is the setting "fAutoAimMaxDegreesVATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5328[];

extern "C" void sub_1417625a0() {
    DestroySetting<GameSettings>(fAutoAimMaxDegreesVATS_Setting);
}
