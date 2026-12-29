// name: Setting_fVoiceRateBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a12b0 is the setting "fVoiceRateBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a12b0[];

extern "C" void sub_141756840() {
    DestroySetting<GameSettings>(fVoiceRateBase_Setting);
}
