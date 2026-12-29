// name: Setting_sCanNotTrainAnymore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae760 is the setting "sCanNotTrainAnymore")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae760[];

extern "C" void sub_14177cc20() {
    DestroySetting<GameSettings>(sCanNotTrainAnymore_Setting);
}
