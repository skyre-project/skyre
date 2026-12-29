// name: Setting_fBeamWidthDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6bb8 is the setting "fBeamWidthDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6bb8[];

extern "C" void sub_141762730() {
    DestroySetting<GameSettings>(fBeamWidthDefault_Setting);
}
