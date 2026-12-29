// name: Setting_iVoicePointsDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1298 is the setting "iVoicePointsDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1298[];

extern "C" void sub_141757ec0() {
    DestroySetting<GameSettings>(iVoicePointsDefault_Setting);
}
