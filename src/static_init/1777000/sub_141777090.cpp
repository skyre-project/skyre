// name: Setting_fConcussionTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8b0 is the setting "fConcussionTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab8b0[];

extern "C" void sub_141777090() {
    DestroySetting<GameSettings>(fConcussionTimer_Setting);
}
