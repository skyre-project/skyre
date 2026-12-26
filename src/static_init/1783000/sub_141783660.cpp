// name: Setting_sObjectLODFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae700 is the setting "sObjectLODFade")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae700[];

extern "C" void sub_141783660() {
    DestroySetting<GameSettings>(DAT_1420ae700);
}
