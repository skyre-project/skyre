// name: Setting_fDetectionCommentTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa38 is the setting "fDetectionCommentTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa38[];

extern "C" void sub_141752100() {
    DestroySetting<GameSettings>(fDetectionCommentTimer_Setting);
}
