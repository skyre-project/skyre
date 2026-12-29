// name: Setting_fAIEscortWaitDistanceInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe88 is the setting "fAIEscortWaitDistanceInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fe88[];

extern "C" void sub_14174f860() {
    DestroySetting<GameSettings>(fAIEscortWaitDistanceInterior_Setting);
}
