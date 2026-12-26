// name: Setting_sMagicTypeLevelled_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420769a0 is the setting "sMagicTypeLevelled")
#include "types/SettingInit.h"
extern "C" char DAT_1420769a0[];

extern "C" void sub_14173d8d0() {
    DestroySetting<GameSettings>(DAT_1420769a0);
}
