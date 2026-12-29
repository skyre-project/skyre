// name: Setting_sMiscConstantEffect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af708 is the setting "sMiscConstantEffect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af708[];

extern "C" void sub_141781ea0() {
    DestroySetting<GameSettings>(sMiscConstantEffect_Setting);
}
