// name: Setting_fMoveFlyWalkMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa470 is the setting "fMoveFlyWalkMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa470[];

extern "C" void sub_1417714b0() {
    DestroySetting<GameSettings>(fMoveFlyWalkMult_Setting);
}
