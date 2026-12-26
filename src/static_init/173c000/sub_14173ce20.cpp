// name: Setting_iWortcraftMaxEffectsExpert_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c40 is the setting "iWortcraftMaxEffectsExpert")
#include "types/SettingInit.h"
extern "C" char DAT_142076c40[];

extern "C" void sub_14173ce20() {
    DestroySetting<GameSettings>(DAT_142076c40);
}
