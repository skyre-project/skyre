// name: Setting_iWortcraftMaxEffectsApprentice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c10 is the setting "iWortcraftMaxEffectsApprentice")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076c10[];

extern "C" void sub_14173cdd0() {
    DestroySetting<GameSettings>(iWortcraftMaxEffectsApprentice_Setting);
}
