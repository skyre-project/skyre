// name: Setting_sCanNotTrainHigher_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae778 is the setting "sCanNotTrainHigher")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae778[];

extern "C" void sub_14177cc70() {
    DestroySetting<GameSettings>(sCanNotTrainHigher_Setting);
}
