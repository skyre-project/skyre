// name: Setting_fAIFleeHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a43f8 is the setting "fAIFleeHealthMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a43f8[];

extern "C" void sub_141761880() {
    DestroySetting<GameSettings>(fAIFleeHealthMult_Setting);
}
