// name: Setting_sResetToDefaults_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae658 is the setting "sResetToDefaults")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae658[];

extern "C" void sub_141786630() {
    DestroySetting<GameSettings>(sResetToDefaults_Setting);
}
