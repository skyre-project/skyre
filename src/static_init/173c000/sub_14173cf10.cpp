// name: Setting_iWortcraftMaxEffectsNovice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076bf8 is the setting "iWortcraftMaxEffectsNovice")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076bf8[];

extern "C" void sub_14173cf10() {
    DestroySetting<GameSettings>(iWortcraftMaxEffectsNovice_Setting);
}
