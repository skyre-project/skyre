// name: Setting_fStagger2WeapMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6150 is the setting "fStagger2WeapMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6150[];

extern "C" void sub_141769760() {
    DestroySetting<GameSettings>(DAT_1420a6150);
}
