// name: Setting_fAlchemyGoldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac50 is the setting "fAlchemyGoldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac50[];

extern "C" void sub_141777040() {
    DestroySetting<GameSettings>(fAlchemyGoldMult_Setting);
}
