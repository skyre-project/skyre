// name: Setting_fAIEscortWaitDistanceExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe70 is the setting "fAIEscortWaitDistanceExterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fe70[];

extern "C" void sub_14174f810() {
    DestroySetting<GameSettings>(fAIEscortWaitDistanceExterior_Setting);
}
