// name: Setting_sMagicCastInsufficientMagicka_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076ce8 is the setting "sMagicCastInsufficientMagicka")
#include "types/SettingInit.h"
extern "C" char DAT_142076ce8[];

extern "C" void sub_14173d010() {
    DestroySetting<GameSettings>(DAT_142076ce8);
}
