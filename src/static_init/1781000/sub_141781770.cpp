// name: Setting_sMagicEffectResisted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af8e8 is the setting "sMagicEffectResisted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af8e8[];

extern "C" void sub_141781770() {
    DestroySetting<GameSettings>(sMagicEffectResisted_Setting);
}
