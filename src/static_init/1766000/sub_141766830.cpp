// name: Setting_fDebrisFadeTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6018 is the setting "fDebrisFadeTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6018[];

extern "C" void sub_141766830() {
    DestroySetting<GameSettings>(fDebrisFadeTime_Setting);
}
