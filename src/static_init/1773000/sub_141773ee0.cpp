// name: Setting_fSpeechCraftBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8388 is the setting "fSpeechCraftBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8388[];

extern "C" void sub_141773ee0() {
    DestroySetting<GameSettings>(fSpeechCraftBase_Setting);
}
