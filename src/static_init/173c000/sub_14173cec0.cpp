// name: Setting_iWortcraftMaxEffectsMaster_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c58 is the setting "iWortcraftMaxEffectsMaster")
#include "types/SettingInit.h"
extern "C" char DAT_142076c58[];

extern "C" void sub_14173cec0() {
    DestroySetting<GameSettings>(DAT_142076c58);
}
