// name: Setting_sMagicEffectNotApplied_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af900 is the setting "sMagicEffectNotApplied")
#include "types/SettingInit.h"
extern "C" char DAT_1420af900[];

extern "C" void sub_141781720() {
    DestroySetting<GameSettings>(DAT_1420af900);
}
