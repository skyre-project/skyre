// name: Setting_fCreditsScrollSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af270 is the setting "fCreditsScrollSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af270[];

extern "C" void sub_14177a4c0() {
    DestroySetting<GameSettings>(fCreditsScrollSpeed_Setting);
}
