// name: Setting_sMakeDefaults_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad248 is the setting "sMakeDefaults")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad248[];

extern "C" void sub_141781950() {
    DestroySetting<GameSettings>(sMakeDefaults_Setting);
}
