// name: Setting_fAIActivateHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f9a8 is the setting "fAIActivateHeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f9a8[];

extern "C" void sub_14174f270() {
    DestroySetting<GameSettings>(fAIActivateHeight_Setting);
}
