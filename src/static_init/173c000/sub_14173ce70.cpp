// name: Setting_iWortcraftMaxEffectsJourneyman_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c28 is the setting "iWortcraftMaxEffectsJourneyman")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076c28[];

extern "C" void sub_14173ce70() {
    DestroySetting<GameSettings>(iWortcraftMaxEffectsJourneyman_Setting);
}
