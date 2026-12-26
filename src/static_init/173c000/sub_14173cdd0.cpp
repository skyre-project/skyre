// name: Setting_iWortcraftMaxEffectsApprentice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c10 is the setting "iWortcraftMaxEffectsApprentice")
#include "types/SettingInit.h"
extern "C" char DAT_142076c10[];

extern "C" void sub_14173cdd0() {
    DestroySetting<GameSettings>(DAT_142076c10);
}
