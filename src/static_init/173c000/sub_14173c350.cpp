// name: Setting_sMagicEffectItemFortify_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420765a8 is the setting "sMagicEffectItemFortify")
#include "types/SettingInit.h"
extern "C" char DAT_1420765a8[];

extern "C" void sub_14173c350() {
    DestroySetting<GameSettings>(DAT_1420765a8);
}
