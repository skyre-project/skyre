// name: Setting_iLesserSoulActorLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba18 is the setting "iLesserSoulActorLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aba18[];

extern "C" void sub_14177a060() {
    DestroySetting<GameSettings>(iLesserSoulActorLevel_Setting);
}
