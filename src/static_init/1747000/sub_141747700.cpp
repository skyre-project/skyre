// name: Setting_fStagger1WeapAR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b498 is the setting "fStagger1WeapAR")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b498[];

extern "C" void sub_141747700() {
    DestroySetting<GameSettings>(fStagger1WeapAR_Setting);
}
