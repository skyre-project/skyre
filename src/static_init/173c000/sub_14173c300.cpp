// name: Setting_sMagicEffectItemFor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076488 is the setting "sMagicEffectItemFor")
#include "types/SettingInit.h"
extern "C" char DAT_142076488[];

extern "C" void sub_14173c300() {
    DestroySetting<GameSettings>(DAT_142076488);
}
