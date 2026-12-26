// name: Setting_fMoveSwimMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa458 is the setting "fMoveSwimMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa458[];

extern "C" void sub_141771550() {
    DestroySetting<GameSettings>(DAT_1420aa458);
}
