// name: Setting_sMagicEffectItemOn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420764a0 is the setting "sMagicEffectItemOn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420764a0[];

extern "C" void sub_14173c440() {
    DestroySetting<GameSettings>(sMagicEffectItemOn_Setting);
}
