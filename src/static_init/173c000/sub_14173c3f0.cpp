// name: Setting_sMagicEffectItemLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076560 is the setting "sMagicEffectItemLock")
#include "types/SettingInit.h"
extern "C" char DAT_142076560[];

extern "C" void sub_14173c3f0() {
    DestroySetting<GameSettings>(DAT_142076560);
}
